
/* ==== FUN_0041a704 @ 0041a704 ==== 
 * signature: undefined __register FUN_0041a704(int param_1, char * param_2)
 * body: 0041a704-0041a79e;0041a7a6-0041a7ac
 */

void FUN_0041a704(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00484868 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x41a72a;
  piVar1 = (int *)FUN_00417d7c(DAT_00484868);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_00417a10(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          uVar3 = FUN_00408374(param_2,(char *)piVar2[4]);
          if ((char)uVar3 == '\0') goto LAB_0041a781;
        }
        FUN_00417900(piVar1,iVar4);
        FUN_00403478(piVar2);
      }
LAB_0041a781:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x41a7a6;
  pcStack_20 = (code *)0x41a79e;
  FUN_00417de0(DAT_00484868);
  return;
}


