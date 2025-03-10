/*
 * File: Mil_testing_acceleration.c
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

#include "Mil_testing_acceleration.h"

/* Private macros used by the generated code to access rtModel */
#ifndef rtmIsMajorTimeStep
#define rtmIsMajorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MAJOR_TIME_STEP)
#endif

#ifndef rtmIsMinorTimeStep
#define rtmIsMinorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MINOR_TIME_STEP)
#endif

#ifndef rtmSetTPtr
#define rtmSetTPtr(rtm, val)           ((rtm)->Timing.t = (val))
#endif

/* Used by FromWorkspace Block: '<S2>/fromWS_Signal 1' */
#ifndef rtInterpolate
# define rtInterpolate(v1,v2,f1,f2)    (((v1)==(v2))?((double)(v1)): (((f1)*((double)(v1)))+((f2)*((double)(v2)))))
#endif

#ifndef rtRound
# define rtRound(v)                    ( ((v) >= 0) ? floor((v) + 0.5) : ceil((v) - 0.5) )
#endif

/* Block signals and states (default storage) */
DW rtDW;

/* External outputs (root outports fed by signals with default storage) */
ExtY rtY;

/* Real-time model */
static RT_MODEL rtM_;
RT_MODEL *const rtM = &rtM_;
static void APP(void);

/* Output and update for atomic system: '<Root>/APP' */
static void APP(void)
{
  /* RelationalOperator: '<S1>/Relational Operator4' incorporates:
   *  Constant: '<S1>/Constant4'
   *  Sum: '<S1>/Add'
   */
  rtDW.RelationalOperator4 = (rtDW.APP_vSensor2 + rtDW.APP_vSensor1 != 5.0);

  /* Logic: '<S1>/Logical Operator' incorporates:
   *  Constant: '<S1>/Constant'
   *  Constant: '<S1>/Constant1'
   *  RelationalOperator: '<S1>/Relational Operator'
   *  RelationalOperator: '<S1>/Relational Operator1'
   */
  rtDW.LogicalOperator = ((rtDW.APP_vSensor1 < 0.5) || (rtDW.APP_vSensor1 > 4.5));

  /* Logic: '<S1>/Logical Operator1' incorporates:
   *  Constant: '<S1>/Constant2'
   *  Constant: '<S1>/Constant3'
   *  RelationalOperator: '<S1>/Relational Operator2'
   *  RelationalOperator: '<S1>/Relational Operator3'
   */
  rtDW.LogicalOperator1 = ((rtDW.APP_vSensor2 < 0.5) || (rtDW.APP_vSensor2 > 4.5));
}

/* Model step function */
void Mil_testing_acceleration_step(void)
{
  /* FromWorkspace: '<S2>/fromWS_Signal 1' */
  {
    real_T t = rtM->Timing.t[0];
    real_T *pTimeValues = (real_T *) rtDW.fromWS_Signal1_PWORK.TimePtr;
    real_T *pDataValues = (real_T *) rtDW.fromWS_Signal1_PWORK.DataPtr;
    if (t < pTimeValues[0]) {
      rtDW.APP_vSensor1 = 0.0;
    } else if (t == pTimeValues[7]) {
      rtDW.APP_vSensor1 = pDataValues[7];
    } else if (t > pTimeValues[7]) {
      rtDW.APP_vSensor1 = 0.0;
    } else {
      int_T currTimeIndex = rtDW.fromWS_Signal1_IWORK.PrevIndex;
      if (t < pTimeValues[currTimeIndex]) {
        while (t < pTimeValues[currTimeIndex]) {
          currTimeIndex--;
        }
      } else {
        while (t >= pTimeValues[currTimeIndex + 1]) {
          currTimeIndex++;
        }
      }

      rtDW.APP_vSensor1 = pDataValues[currTimeIndex];
      rtDW.fromWS_Signal1_IWORK.PrevIndex = currTimeIndex;
    }
  }

  /* FromWorkspace: '<S2>/From Workspace' */
  {
    real_T t = rtM->Timing.t[0];
    real_T *pTimeValues = (real_T *) rtDW.FromWorkspace_PWORK.TimePtr;
    real_T *pDataValues = (real_T *) rtDW.FromWorkspace_PWORK.DataPtr;
    if (t < pTimeValues[0]) {
      rtDW.APP_vSensor2 = 0.0;
    } else if (t == pTimeValues[7]) {
      rtDW.APP_vSensor2 = pDataValues[7];
    } else if (t > pTimeValues[7]) {
      rtDW.APP_vSensor2 = 0.0;
    } else {
      int_T currTimeIndex = rtDW.FromWorkspace_IWORK.PrevIndex;
      if (t < pTimeValues[currTimeIndex]) {
        while (t < pTimeValues[currTimeIndex]) {
          currTimeIndex--;
        }
      } else {
        while (t >= pTimeValues[currTimeIndex + 1]) {
          currTimeIndex++;
        }
      }

      rtDW.APP_vSensor2 = pDataValues[currTimeIndex];
      rtDW.FromWorkspace_IWORK.PrevIndex = currTimeIndex;
    }
  }

  /* Outputs for Atomic SubSystem: '<Root>/APP' */
  APP();

  /* End of Outputs for SubSystem: '<Root>/APP' */

  /* Outport: '<Root>/APP_bSensor1Failure' */
  rtY.APP_bSensor1Failure = rtDW.LogicalOperator;

  /* Outport: '<Root>/APP_bSensor2Failure' */
  rtY.APP_bSensor2Failure = rtDW.LogicalOperator1;

  /* Outport: '<Root>/APP_bCohherencyFailure' */
  rtY.APP_bCohherencyFailure = rtDW.RelationalOperator4;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   */
  rtM->Timing.t[0] =
    ((time_T)(++rtM->Timing.clockTick0)) * rtM->Timing.stepSize0;

  {
    /* Update absolute timer for sample time: [0.2s, 0.0s] */
    /* The "clockTick1" counts the number of times the code of this task has
     * been executed. The resolution of this integer timer is 0.2, which is the step size
     * of the task. Size of "clockTick1" ensures timer will not overflow during the
     * application lifespan selected.
     */
    rtM->Timing.clockTick1++;
  }
}

/* Model initialize function */
void Mil_testing_acceleration_initialize(void)
{
  /* Registration code */
  {
    /* Setup solver object */
    rtsiSetSimTimeStepPtr(&rtM->solverInfo, &rtM->Timing.simTimeStep);
    rtsiSetTPtr(&rtM->solverInfo, &rtmGetTPtr(rtM));
    rtsiSetStepSizePtr(&rtM->solverInfo, &rtM->Timing.stepSize0);
    rtsiSetErrorStatusPtr(&rtM->solverInfo, (&rtmGetErrorStatus(rtM)));
    rtsiSetRTModelPtr(&rtM->solverInfo, rtM);
  }

  rtsiSetSimTimeStep(&rtM->solverInfo, MAJOR_TIME_STEP);
  rtsiSetIsMinorTimeStepWithModeChange(&rtM->solverInfo, false);
  rtsiSetIsContModeFrozen(&rtM->solverInfo, false);
  rtsiSetSolverName(&rtM->solverInfo,"FixedStepDiscrete");
  rtmSetTPtr(rtM, &rtM->Timing.tArray[0]);
  rtM->Timing.stepSize0 = 0.2;

  /* Start for FromWorkspace: '<S2>/fromWS_Signal 1' */
  {
    static real_T pTimeValues0[] = { 0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0 } ;

    static real_T pDataValues0[] = { 0.5, 1.0, 0.3, 4.6, 3.0, 2.5, 4.5, 4.8 } ;

    rtDW.fromWS_Signal1_PWORK.TimePtr = (void *) pTimeValues0;
    rtDW.fromWS_Signal1_PWORK.DataPtr = (void *) pDataValues0;
    rtDW.fromWS_Signal1_IWORK.PrevIndex = 0;
  }

  /* Start for FromWorkspace: '<S2>/From Workspace' */
  {
    static real_T pTimeValues0[] = { 0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0 } ;

    static real_T pDataValues0[] = { 4.5, 4.0, 4.7, 0.4, 2.0, 2.0, 0.5, 0.2 } ;

    rtDW.FromWorkspace_PWORK.TimePtr = (void *) pTimeValues0;
    rtDW.FromWorkspace_PWORK.DataPtr = (void *) pDataValues0;
    rtDW.FromWorkspace_IWORK.PrevIndex = 0;
  }
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
