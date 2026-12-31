
/* ==== FUN_00403672 @ 00403672 ==== 
 * signature: undefined __register FUN_00403672(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00403672-00403673
 */

void FUN_00403672(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_00403644(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00403681. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  FUN_00402b50();
  return;
}


