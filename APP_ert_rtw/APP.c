/*
 * File: APP.c
 *
 * Code generated for Simulink model 'APP'.
 *
 * Model version                  : 1.3
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Mon Mar 10 00:11:47 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#include "APP.h"

/* External inputs (root inport signals with default storage) */
ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
ExtY rtY;

/* Real-time model */
static RT_MODEL rtM_;
RT_MODEL *const rtM = &rtM_;

/* Model step function */
void APP_step(void)
{
  /* Outputs for Atomic SubSystem: '<Root>/APP' */
  /* Outport: '<Root>/APP_bSensor1Failure' incorporates:
   *  Constant: '<S1>/Constant'
   *  Constant: '<S1>/Constant1'
   *  Inport: '<Root>/APP_vSensor1'
   *  Logic: '<S1>/Logical Operator'
   *  RelationalOperator: '<S1>/Relational Operator'
   *  RelationalOperator: '<S1>/Relational Operator1'
   */
  rtY.APP_bSensor1Failure = ((rtU.APP_vSensor1 < 0.5) || (rtU.APP_vSensor1 > 4.5));

  /* Outport: '<Root>/APP_bSensor2Failure' incorporates:
   *  Constant: '<S1>/Constant2'
   *  Constant: '<S1>/Constant3'
   *  Inport: '<Root>/APP_vSensor2'
   *  Logic: '<S1>/Logical Operator1'
   *  RelationalOperator: '<S1>/Relational Operator2'
   *  RelationalOperator: '<S1>/Relational Operator3'
   */
  rtY.APP_bSensor2Failure = ((rtU.APP_vSensor2 < 0.5) || (rtU.APP_vSensor2 > 4.5));

  /* Outport: '<Root>/APP_bCohherencyFailure' incorporates:
   *  Constant: '<S1>/Constant4'
   *  Inport: '<Root>/APP_vSensor1'
   *  Inport: '<Root>/APP_vSensor2'
   *  RelationalOperator: '<S1>/Relational Operator4'
   *  Sum: '<S1>/Add'
   */
  rtY.APP_bCohherencyFailure = (rtU.APP_vSensor2 + rtU.APP_vSensor1 != 5.0);

  /* End of Outputs for SubSystem: '<Root>/APP' */
}

/* Model initialize function */
void APP_initialize(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
