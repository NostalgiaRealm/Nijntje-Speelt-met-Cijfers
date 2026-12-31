
/* ==== FUN_00430a84 @ 00430a84 ==== 
 * signature: undefined __register FUN_00430a84(int * param_1, int param_2)
 * body: 00430a84-00430af9
 */

void FUN_00430a84(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00436c30((int)param_1,&local_8);
  cVar1 = FUN_0044d4fc(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_00403674(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      FUN_00403674(param_1,extraout_EDX_00,extraout_ECX_00);
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_00430ae4;
    }
  }
  FUN_0043c890((int)param_1,param_2);
LAB_00430ae4:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00430b01;
  pcStack_1c = (code *)0x430af9;
  FUN_004041c8(&local_8);
  return;
}


