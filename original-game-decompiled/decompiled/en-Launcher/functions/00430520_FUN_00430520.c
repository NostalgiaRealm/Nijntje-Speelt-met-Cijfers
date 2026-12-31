
/* ==== FUN_00430520 @ 00430520 ==== 
 * signature: undefined __register FUN_00430520(int * param_1, int param_2)
 * body: 00430520-004305ac
 */

void FUN_00430520(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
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
  if (param_1[0x5a] != 0) {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    if ((cVar2 != '\0') && ((char)param_1[0x5c] != '\0')) {
      FUN_00436c30((int)param_1,&local_8);
      cVar2 = FUN_0044d4fc(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
      if (cVar2 != '\0') {
        piVar1 = (int *)param_1[0x5a];
        cVar2 = FUN_00403674(piVar1,extraout_EDX,extraout_ECX);
        if (cVar2 != '\0') {
          (**(code **)(*piVar1 + 0xc4))();
          *(undefined4 *)(param_2 + 0xc) = 1;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004305b4;
  pcStack_1c = (code *)0x4305ac;
  FUN_004041c8(&local_8);
  return;
}


