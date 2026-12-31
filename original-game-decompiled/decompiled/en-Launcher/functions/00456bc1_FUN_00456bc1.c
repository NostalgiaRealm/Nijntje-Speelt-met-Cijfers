
/* ==== FUN_00456bc1 @ 00456bc1 ==== 
 * signature: undefined __register FUN_00456bc1(int * param_1, uint * param_2)
 * body: 00456bc1-00456bc3
 */

void FUN_00456bc1(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x456bd8;
  FUN_004045d4((uint *)param_1[0x15],param_2);
  if ((bool)in_ZF) {
    return;
  }
  pcStack_14 = (code *)0x456be4;
  FUN_0040421c(param_1 + 0x15,param_2);
  if (*(short *)((int)param_1 + 0xfa) != 0) {
    pcStack_14 = (code *)0x456bfc;
    (*(code *)param_1[0x3e])(param_1[0x3f],param_1);
    FUN_00456c50();
    return;
  }
  pcStack_14 = (code *)0x456c0c;
  piVar1 = FUN_00430d00((int *)&PTR_FUN_00430c58,'\x01',param_1);
  pcStack_14 = (code *)0x456c19;
  FUN_004432c4(piVar1,param_2);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403674(piVar1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00456c50;
  pcStack_18 = (code *)0x456c48;
  FUN_00403478(piVar1);
  return;
}


