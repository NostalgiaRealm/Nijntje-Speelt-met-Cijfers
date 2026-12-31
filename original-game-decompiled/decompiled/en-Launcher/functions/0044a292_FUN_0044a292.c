
/* ==== FUN_0044a292 @ 0044a292 ==== 
 * signature: undefined __register FUN_0044a292(HMENU param_1, ushort param_2, int param_3, undefined1 param_4, int param_5)
 * body: 0044a292-0044a293
 */

void FUN_0044a292(HMENU param_1,ushort param_2,int param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int iStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  iStack_14 = 0;
  iStack_8 = (uint)param_2 << 0x10;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((param_2 & 0x10) == 0) {
    iVar1 = FUN_00449a7c(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX_00;
    if ((iVar1 != 0) && (iVar2 = FUN_00448628(iVar1), uVar3 = extraout_EDX_01, param_3 < iVar2)) {
      iVar1 = FUN_00448638(iVar1,param_3);
      uVar3 = extraout_EDX_02;
    }
  }
  else {
    pcStack_20 = (code *)&stack0xfffffffc;
    GetSubMenu(param_1,param_3);
    iVar1 = FUN_00449a7c(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX;
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
    FUN_004043b0((int *)&puStack_c,CONCAT31((int3)((uint)uVar3 >> 8),param_4));
    puVar4 = puStack_c;
    FUN_004043b0((int *)&puStack_10,
                 CONCAT31((int3)((uint)*(undefined1 **)(iVar1 + 0x30) >> 8),
                          **(undefined1 **)(iVar1 + 0x30)));
    iVar2 = FUN_00408438(puStack_10,puVar4);
    if (iVar2 == 0) {
      FUN_0044b0e0(*(int *)(iVar1 + 0x30),&iStack_14);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044a370;
  pcStack_24 = (code *)0x44a368;
  FUN_004041ec(&iStack_14,3);
  return;
}


