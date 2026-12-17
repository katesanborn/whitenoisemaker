//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: whitenoisemaker.cpp
//
// Code generated for Simulink model 'whitenoisemaker'.
//
// Model version                  : 1.30
// Simulink Coder version         : 25.2 (R2025b) 28-Jul-2025
// C/C++ source code generated on : Wed Dec 16 16:04:10 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: Generic->Unspecified (assume 32-bit Generic)
// Code generation objectives: Unspecified
// Validation result: Not run
//
#include "whitenoisemaker.h"
#include "whitenoisemaker_private.h"
#include "rtwtypes.h"
#include "whitenoisemaker_types.h"
#include <math.h>

// Block signals (default storage)
B_whitenoisemaker_T whitenoisemaker_B;

// Block states (default storage)
DW_whitenoisemaker_T whitenoisemaker_DW;

// Real-time model
RT_MODEL_whitenoisemaker_T whitenoisemaker_M_ = RT_MODEL_whitenoisemaker_T();
RT_MODEL_whitenoisemaker_T *const whitenoisemaker_M = &whitenoisemaker_M_;
static void rate_scheduler(void);

//
//         This function updates active task flag for each subrate.
//         The function is called at model base rate, hence the
//         generated code self-manages all its subrates.
//
static void rate_scheduler(void)
{
  // Compute which subrates run during the next base time step.  Subrates
  //  are an integer multiple of the base rate counter.  Therefore, the subtask
  //  counter is reset when it reaches its limit (zero means run).

  (whitenoisemaker_M->Timing.TaskCounters.TID[1])++;
  if ((whitenoisemaker_M->Timing.TaskCounters.TID[1]) > 1) {// Sample time: [0.1s, 0.0s] 
    whitenoisemaker_M->Timing.TaskCounters.TID[1] = 0;
  }
}

real_T rt_urand_Upu32_Yd_f_pw_snf(uint32_T *u)
{
  uint32_T hi;
  uint32_T lo;

  // Uniform random number generator (random number between 0 and 1)

  // #define IA      16807                      magic multiplier = 7^5
  // #define IM      2147483647                 modulus = 2^31-1
  // #define IQ      127773                     IM div IA
  // #define IR      2836                       IM modulo IA
  // #define S       4.656612875245797e-10      reciprocal of 2^31-1
  // test = IA * (seed % IQ) - IR * (seed/IQ)
  // seed = test < 0 ? (test + IM) : test
  // return (seed*S)

  lo = *u % 127773U * 16807U;
  hi = *u / 127773U * 2836U;
  if (lo < hi) {
    *u = 2147483647U - (hi - lo);
  } else {
    *u = lo - hi;
  }

  return static_cast<real_T>(*u) * 4.6566128752457969E-10;
}

real_T rt_nrand_Upu32_Yd_f_pw_snf(uint32_T *u)
{
  real_T si;
  real_T sr;
  real_T y;

  // Normal (Gaussian) random number generator
  do {
    sr = 2.0 * rt_urand_Upu32_Yd_f_pw_snf(u) - 1.0;
    si = 2.0 * rt_urand_Upu32_Yd_f_pw_snf(u) - 1.0;
    si = sr * sr + si * si;
  } while (si > 1.0);

  y = sqrt(-2.0 * log(si) / si) * sr;
  return y;
}

// Model step function
void whitenoisemaker_step(void)
{
  SL_Bus_whitenoisemaker_std_msgs_Float64 rtb_BusAssignment;
  SL_Bus_whitenoisemaker_std_msgs_Float64 rtb_BusAssignment1;
  SL_Bus_whitenoisemaker_std_msgs_Float64 rtb_SourceBlock_o2_0;
  real_T applyStandardDeviation;
  boolean_T b_varargout_1;
  if (whitenoisemaker_M->Timing.TaskCounters.TID[1] == 0) {
    // DerivedSignal: '<S13>/MultiportSwitch_94e5b3ef2b5b4d4'
    whitenoisemaker_DW.MultiportSwitch_94e5b3ef2b5b4d4 =
      whitenoisemaker_DW.MultiportSwitch_94e5b3ef2b5b4_h ?
      whitenoisemaker_DW.MultiportSwitch_94e5b3ef2b5b4d4 : 2818048U;
    whitenoisemaker_DW.MultiportSwitch_94e5b3ef2b5b4_h = true;
    applyStandardDeviation = rt_nrand_Upu32_Yd_f_pw_snf
      (&whitenoisemaker_DW.MultiportSwitch_94e5b3ef2b5b4d4);

    // Outputs for Atomic SubSystem: '<Root>/Subscribe3'
    // MATLABSystem: '<S7>/SourceBlock'
    b_varargout_1 = Sub_whitenoisemaker_40.getLatestMessage
      (&rtb_SourceBlock_o2_0);

    // Outputs for Enabled SubSystem: '<S7>/Enabled Subsystem' incorporates:
    //   EnablePort: '<S11>/Enable'

    // Start for MATLABSystem: '<S7>/SourceBlock'
    if (b_varargout_1) {
      // SignalConversion generated from: '<S11>/In1'
      whitenoisemaker_B.In1 = rtb_SourceBlock_o2_0;
    }

    // End of Start for MATLABSystem: '<S7>/SourceBlock'
    // End of Outputs for SubSystem: '<S7>/Enabled Subsystem'
    // End of Outputs for SubSystem: '<Root>/Subscribe3'

    // Outputs for Atomic SubSystem: '<Root>/Subscribe1'
    // MATLABSystem: '<S5>/SourceBlock'
    b_varargout_1 = Sub_whitenoisemaker_2.getLatestMessage(&rtb_SourceBlock_o2_0);

    // Outputs for Enabled SubSystem: '<S5>/Enabled Subsystem' incorporates:
    //   EnablePort: '<S9>/Enable'

    // Start for MATLABSystem: '<S5>/SourceBlock'
    if (b_varargout_1) {
      // SignalConversion generated from: '<S9>/In1'
      whitenoisemaker_B.In1_j = rtb_SourceBlock_o2_0;
    }

    // End of Start for MATLABSystem: '<S5>/SourceBlock'
    // End of Outputs for SubSystem: '<S5>/Enabled Subsystem'
    // End of Outputs for SubSystem: '<Root>/Subscribe1'

    // BusAssignment: '<Root>/Bus Assignment' incorporates:
    //   DerivedSignal: '<S13>/MultiportSwitch_94e5b3ef2b5b4d4'
    //   Product: '<S8>/Product'
    //   Sum: '<S8>/Add'

    rtb_BusAssignment.Data = applyStandardDeviation * whitenoisemaker_B.In1.Data
      + whitenoisemaker_B.In1_j.Data;

    // Outputs for Atomic SubSystem: '<Root>/Publish'
    // MATLABSystem: '<S3>/SinkBlock'
    Pub_whitenoisemaker_9.publish(&rtb_BusAssignment);

    // End of Outputs for SubSystem: '<Root>/Publish'

    // DerivedSignal: '<S12>/MultiportSwitch_3a88222359af47b'
    whitenoisemaker_DW.MultiportSwitch_3a88222359af47b =
      whitenoisemaker_DW.MultiportSwitch_3a88222359af4_n ?
      whitenoisemaker_DW.MultiportSwitch_3a88222359af47b : 2752512U;
    whitenoisemaker_DW.MultiportSwitch_3a88222359af4_n = true;
    applyStandardDeviation = rt_nrand_Upu32_Yd_f_pw_snf
      (&whitenoisemaker_DW.MultiportSwitch_3a88222359af47b);

    // Outputs for Atomic SubSystem: '<Root>/Subscribe2'
    // MATLABSystem: '<S6>/SourceBlock'
    b_varargout_1 = Sub_whitenoisemaker_37.getLatestMessage(&rtb_BusAssignment);

    // Outputs for Enabled SubSystem: '<S6>/Enabled Subsystem' incorporates:
    //   EnablePort: '<S10>/Enable'

    // Start for MATLABSystem: '<S6>/SourceBlock'
    if (b_varargout_1) {
      // SignalConversion generated from: '<S10>/In1'
      whitenoisemaker_B.In1_f = rtb_BusAssignment;
    }

    // End of Start for MATLABSystem: '<S6>/SourceBlock'
    // End of Outputs for SubSystem: '<S6>/Enabled Subsystem'
    // End of Outputs for SubSystem: '<Root>/Subscribe2'

    // BusAssignment: '<Root>/Bus Assignment1' incorporates:
    //   DerivedSignal: '<S12>/MultiportSwitch_3a88222359af47b'
    //   Gain: '<S8>/Gain'
    //   Product: '<S8>/Product1'
    //   Sum: '<S8>/Add1'

    rtb_BusAssignment1.Data = 0.3 * whitenoisemaker_B.In1.Data *
      applyStandardDeviation + whitenoisemaker_B.In1_f.Data;

    // Outputs for Atomic SubSystem: '<Root>/Publish1'
    // MATLABSystem: '<S4>/SinkBlock'
    Pub_whitenoisemaker_44.publish(&rtb_BusAssignment1);

    // End of Outputs for SubSystem: '<Root>/Publish1'
  }

  rate_scheduler();
}

// Model initialize function
void whitenoisemaker_initialize(void)
{
  {
    int32_T i;
    char_T b_zeroDelimTopic_1[16];
    char_T b_zeroDelimTopic_2[14];
    char_T b_zeroDelimTopic_0[10];
    char_T b_zeroDelimTopic[8];
    static const char_T b_zeroDelimTopic_3[8] = "sigma_s";
    static const char_T b_zeroDelimTopic_4[10] = "lead_dist";
    static const char_T b_zeroDelimTopic_5[16] = "noise/lead_dist";
    static const char_T b_zeroDelimTopic_6[14] = "noise/rel_vel";
    static const char_T b_zeroDelimTopic_7[8] = "rel_vel";

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe3'
    // Start for MATLABSystem: '<S7>/SourceBlock'
    whitenoisemaker_DW.obj_f.matlabCodegenIsDeleted = false;
    whitenoisemaker_DW.obj_f.isInitialized = 1;
    for (i = 0; i < 8; i++) {
      b_zeroDelimTopic[i] = b_zeroDelimTopic_3[i];
    }

    Sub_whitenoisemaker_40.createSubscriber(&b_zeroDelimTopic[0], 1);
    whitenoisemaker_DW.obj_f.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S7>/SourceBlock'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe3'

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe1'
    // Start for MATLABSystem: '<S5>/SourceBlock'
    whitenoisemaker_DW.obj_g.matlabCodegenIsDeleted = false;
    whitenoisemaker_DW.obj_g.isInitialized = 1;
    for (i = 0; i < 10; i++) {
      b_zeroDelimTopic_0[i] = b_zeroDelimTopic_4[i];
    }

    Sub_whitenoisemaker_2.createSubscriber(&b_zeroDelimTopic_0[0], 1);
    whitenoisemaker_DW.obj_g.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S5>/SourceBlock'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe1'

    // SystemInitialize for Atomic SubSystem: '<Root>/Publish'
    // Start for MATLABSystem: '<S3>/SinkBlock'
    whitenoisemaker_DW.obj_n.matlabCodegenIsDeleted = false;
    whitenoisemaker_DW.obj_n.isInitialized = 1;
    for (i = 0; i < 16; i++) {
      b_zeroDelimTopic_1[i] = b_zeroDelimTopic_5[i];
    }

    Pub_whitenoisemaker_9.createPublisher(&b_zeroDelimTopic_1[0], 1);
    whitenoisemaker_DW.obj_n.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S3>/SinkBlock'
    // End of SystemInitialize for SubSystem: '<Root>/Publish'

    // SystemInitialize for Atomic SubSystem: '<Root>/Publish1'
    // Start for MATLABSystem: '<S4>/SinkBlock'
    whitenoisemaker_DW.obj.matlabCodegenIsDeleted = false;
    whitenoisemaker_DW.obj.isInitialized = 1;
    for (i = 0; i < 14; i++) {
      b_zeroDelimTopic_2[i] = b_zeroDelimTopic_6[i];
    }

    Pub_whitenoisemaker_44.createPublisher(&b_zeroDelimTopic_2[0], 1);
    whitenoisemaker_DW.obj.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S4>/SinkBlock'
    // End of SystemInitialize for SubSystem: '<Root>/Publish1'

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe2'
    // Start for MATLABSystem: '<S6>/SourceBlock'
    whitenoisemaker_DW.obj_e.matlabCodegenIsDeleted = false;
    whitenoisemaker_DW.obj_e.isInitialized = 1;
    for (i = 0; i < 8; i++) {
      b_zeroDelimTopic[i] = b_zeroDelimTopic_7[i];
    }

    Sub_whitenoisemaker_37.createSubscriber(&b_zeroDelimTopic[0], 1);
    whitenoisemaker_DW.obj_e.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S6>/SourceBlock'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe2'
  }
}

// Model terminate function
void whitenoisemaker_terminate(void)
{
  // Terminate for Atomic SubSystem: '<Root>/Subscribe3'
  // Terminate for MATLABSystem: '<S7>/SourceBlock'
  if (!whitenoisemaker_DW.obj_f.matlabCodegenIsDeleted) {
    whitenoisemaker_DW.obj_f.matlabCodegenIsDeleted = true;
  }

  // End of Terminate for MATLABSystem: '<S7>/SourceBlock'
  // End of Terminate for SubSystem: '<Root>/Subscribe3'

  // Terminate for Atomic SubSystem: '<Root>/Subscribe1'
  // Terminate for MATLABSystem: '<S5>/SourceBlock'
  if (!whitenoisemaker_DW.obj_g.matlabCodegenIsDeleted) {
    whitenoisemaker_DW.obj_g.matlabCodegenIsDeleted = true;
  }

  // End of Terminate for MATLABSystem: '<S5>/SourceBlock'
  // End of Terminate for SubSystem: '<Root>/Subscribe1'

  // Terminate for Atomic SubSystem: '<Root>/Publish'
  // Terminate for MATLABSystem: '<S3>/SinkBlock'
  if (!whitenoisemaker_DW.obj_n.matlabCodegenIsDeleted) {
    whitenoisemaker_DW.obj_n.matlabCodegenIsDeleted = true;
  }

  // End of Terminate for MATLABSystem: '<S3>/SinkBlock'
  // End of Terminate for SubSystem: '<Root>/Publish'

  // Terminate for Atomic SubSystem: '<Root>/Subscribe2'
  // Terminate for MATLABSystem: '<S6>/SourceBlock'
  if (!whitenoisemaker_DW.obj_e.matlabCodegenIsDeleted) {
    whitenoisemaker_DW.obj_e.matlabCodegenIsDeleted = true;
  }

  // End of Terminate for MATLABSystem: '<S6>/SourceBlock'
  // End of Terminate for SubSystem: '<Root>/Subscribe2'

  // Terminate for Atomic SubSystem: '<Root>/Publish1'
  // Terminate for MATLABSystem: '<S4>/SinkBlock'
  if (!whitenoisemaker_DW.obj.matlabCodegenIsDeleted) {
    whitenoisemaker_DW.obj.matlabCodegenIsDeleted = true;
  }

  // End of Terminate for MATLABSystem: '<S4>/SinkBlock'
  // End of Terminate for SubSystem: '<Root>/Publish1'
}

const char_T* RT_MODEL_whitenoisemaker_T::getErrorStatus() const
{
  return (errorStatus);
}

void RT_MODEL_whitenoisemaker_T::setErrorStatus(const char_T* const volatile
  aErrorStatus)
{
  (errorStatus = aErrorStatus);
}

//
// File trailer for generated code.
//
// [EOF]
//
