/*
 * File: Mil_testing_acceleration.h
 *
 * Code generated for Simulink model 'Mil_testing_acceleration'.
 *
 * Model version                  : 1.3
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Mon Mar 10 00:10:41 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#ifndef Mil_testing_acceleration_h_
#define Mil_testing_acceleration_h_
#ifndef Mil_testing_acceleration_COMMON_INCLUDES_
#define Mil_testing_acceleration_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "math.h"
#endif                           /* Mil_testing_acceleration_COMMON_INCLUDES_ */

#include <math.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
#endif

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  real_T APP_vSensor1;                 /* '<S2>/fromWS_Signal 1' */
  real_T APP_vSensor2;                 /* '<S2>/From Workspace' */
  struct {
    int_T PrevIndex;
  } fromWS_Signal1_IWORK;              /* '<S2>/fromWS_Signal 1' */

  struct {
    int_T PrevIndex;
  } FromWorkspace_IWORK;               /* '<S2>/From Workspace' */

  struct {
    void *TimePtr;
    void *DataPtr;
    void *RSimInfoPtr;
  } fromWS_Signal1_PWORK;              /* '<S2>/fromWS_Signal 1' */

  struct {
    void *TimePtr;
    void *DataPtr;
    void *RSimInfoPtr;
  } FromWorkspace_PWORK;               /* '<S2>/From Workspace' */

  boolean_T RelationalOperator4;       /* '<S1>/Relational Operator4' */
  boolean_T LogicalOperator;           /* '<S1>/Logical Operator' */
  boolean_T LogicalOperator1;          /* '<S1>/Logical Operator1' */
} DW;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  boolean_T APP_bSensor1Failure;       /* '<Root>/APP_bSensor1Failure' */
  boolean_T APP_bSensor2Failure;       /* '<Root>/APP_bSensor2Failure' */
  boolean_T APP_bCohherencyFailure;    /* '<Root>/APP_bCohherencyFailure' */
} ExtY;

/* Real-time Model Data Structure */
struct tag_RTM {
  const char_T *errorStatus;
  RTWSolverInfo solverInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    time_T stepSize0;
    uint32_T clockTick1;
    SimTimeStep simTimeStep;
    time_T *t;
    time_T tArray[2];
  } Timing;
};

/* Block signals and states (default storage) */
extern DW rtDW;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY rtY;

/* Model entry point functions */
extern void Mil_testing_acceleration_initialize(void);
extern void Mil_testing_acceleration_step(void);

/* Real-time Model object */
extern RT_MODEL *const rtM;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'Mil_testing_acceleration'
 * '<S1>'   : 'Mil_testing_acceleration/APP'
 * '<S2>'   : 'Mil_testing_acceleration/Signal Editor'
 */
#endif                                 /* Mil_testing_acceleration_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
