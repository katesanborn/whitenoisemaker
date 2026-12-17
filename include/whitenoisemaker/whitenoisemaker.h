//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: whitenoisemaker.h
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
#ifndef whitenoisemaker_h_
#define whitenoisemaker_h_
#include "rtwtypes.h"
#include "slros_initialize.h"
#include "whitenoisemaker_types.h"
#include <stddef.h>

// Block signals (default storage)
struct B_whitenoisemaker_T {
  SL_Bus_whitenoisemaker_std_msgs_Float64 In1;// '<S11>/In1'
  SL_Bus_whitenoisemaker_std_msgs_Float64 In1_f;// '<S10>/In1'
  SL_Bus_whitenoisemaker_std_msgs_Float64 In1_j;// '<S9>/In1'
};

// Block states (default storage) for system '<Root>'
struct DW_whitenoisemaker_T {
  ros_slroscpp_internal_block_P_T obj; // '<S4>/SinkBlock'
  ros_slroscpp_internal_block_P_T obj_n;// '<S3>/SinkBlock'
  ros_slroscpp_internal_block_S_T obj_f;// '<S7>/SourceBlock'
  ros_slroscpp_internal_block_S_T obj_e;// '<S6>/SourceBlock'
  ros_slroscpp_internal_block_S_T obj_g;// '<S5>/SourceBlock'
  uint32_T MultiportSwitch_94e5b3ef2b5b4d4;
                                     // '<S13>/MultiportSwitch_94e5b3ef2b5b4d4'
  uint32_T MultiportSwitch_3a88222359af47b;
                                     // '<S12>/MultiportSwitch_3a88222359af47b'
  boolean_T MultiportSwitch_94e5b3ef2b5b4_h;
                                     // '<S13>/MultiportSwitch_94e5b3ef2b5b4d4'
  boolean_T MultiportSwitch_3a88222359af4_n;
                                     // '<S12>/MultiportSwitch_3a88222359af47b'
};

// Real-time Model Data Structure
struct tag_RTM_whitenoisemaker_T {
  const char_T * volatile errorStatus;

  //
  //  Timing:
  //  The following substructure contains information regarding
  //  the timing information for the model.

  struct {
    struct {
      uint8_T TID[2];
    } TaskCounters;
  } Timing;

  const char_T* getErrorStatus() const;
  void setErrorStatus(const char_T* const volatile aErrorStatus);
};

// Block signals (default storage)
#ifdef __cplusplus

extern "C"
{

#endif

  extern struct B_whitenoisemaker_T whitenoisemaker_B;

#ifdef __cplusplus

}

#endif

// Block states (default storage)
extern struct DW_whitenoisemaker_T whitenoisemaker_DW;

#ifdef __cplusplus

extern "C"
{

#endif

  // Model entry point functions
  extern void whitenoisemaker_initialize(void);
  extern void whitenoisemaker_step(void);
  extern void whitenoisemaker_terminate(void);

#ifdef __cplusplus

}

#endif

// Real-time Model object
#ifdef __cplusplus

extern "C"
{

#endif

  extern RT_MODEL_whitenoisemaker_T *const whitenoisemaker_M;

#ifdef __cplusplus

}

#endif

extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S12>/Converter' : Eliminate redundant data type conversion
//  Block '<S13>/Converter' : Eliminate redundant data type conversion


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'whitenoisemaker'
//  '<S1>'   : 'whitenoisemaker/Blank Message'
//  '<S2>'   : 'whitenoisemaker/Blank Message1'
//  '<S3>'   : 'whitenoisemaker/Publish'
//  '<S4>'   : 'whitenoisemaker/Publish1'
//  '<S5>'   : 'whitenoisemaker/Subscribe1'
//  '<S6>'   : 'whitenoisemaker/Subscribe2'
//  '<S7>'   : 'whitenoisemaker/Subscribe3'
//  '<S8>'   : 'whitenoisemaker/Subsystem Reference'
//  '<S9>'   : 'whitenoisemaker/Subscribe1/Enabled Subsystem'
//  '<S10>'  : 'whitenoisemaker/Subscribe2/Enabled Subsystem'
//  '<S11>'  : 'whitenoisemaker/Subscribe3/Enabled Subsystem'
//  '<S12>'  : 'whitenoisemaker/Subsystem Reference/Waveform Generator1'
//  '<S13>'  : 'whitenoisemaker/Subsystem Reference/Waveform Generator2'

#endif                                 // whitenoisemaker_h_

//
// File trailer for generated code.
//
// [EOF]
//
