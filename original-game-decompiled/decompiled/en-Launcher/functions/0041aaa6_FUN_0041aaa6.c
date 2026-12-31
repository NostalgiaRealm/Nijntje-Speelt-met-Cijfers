
/* ==== FUN_0041aaa6 @ 0041aaa6 ==== 
 * signature: undefined __register FUN_0041aaa6(int param_1)
 * body: 0041aaa6-0041aaa7
 */

void FUN_0041aaa6(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x41aaba;
  piVar1 = (int *)FUN_00417d7c(DAT_00484868);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2] + -1;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_00417a10(piVar1,iVar3);
      if ((piVar2[1] == *(int *)(param_1 + 4)) && (piVar2[3] == *(int *)(param_1 + 0xc))) {
        FUN_00403478(piVar2);
        FUN_00417900(piVar1,iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041ab1f;
  pcStack_18 = (code *)0x41ab17;
  FUN_00417de0(DAT_00484868);
  return;
}


