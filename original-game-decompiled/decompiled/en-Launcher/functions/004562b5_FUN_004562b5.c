
/* ==== FUN_004562b5 @ 004562b5 ==== 
 * signature: undefined __register FUN_004562b5(int param_1)
 * body: 004562b5-004562b7
 */

void FUN_004562b5(int param_1)

{
  int *piVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4562e4;
  FUN_00408220(FUN_0044d120);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (*(int *)PTR_DAT_00483a2c == 3) {
      puStack_24 = (undefined1 *)0x456314;
      FUN_00450904(piVar1,2);
      uVar2 = extraout_ECX_00;
      iVar3 = extraout_EDX;
    }
    else {
      iVar3 = *(int *)PTR_DAT_00483a2c + -7;
      uVar2 = extraout_ECX;
      if (iVar3 == 0) {
        *(undefined1 *)((int)piVar1 + 0x22b) = 1;
      }
    }
    if (*(char *)(param_1 + 0x5b) != '\0') {
      if (*(char *)((int)*(int **)(param_1 + 0x44) + 0x22b) == '\x01') {
        puStack_24 = (undefined1 *)0x456334;
        FUN_00455be0(param_1);
        uVar2 = extraout_ECX_01;
        iVar3 = extraout_EDX_00;
      }
      else {
        puStack_24 = (undefined1 *)0x45633d;
        FUN_0044f80c(*(int **)(param_1 + 0x44),CONCAT31((int3)((uint)iVar3 >> 8),1),uVar2);
        uVar2 = extraout_ECX_02;
        iVar3 = extraout_EDX_01;
      }
    }
    pcStack_28 = thunk_FUN_00403918;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    FUN_00456124(param_1,iVar3,uVar2);
    *in_FS_OFFSET = uStack_2c;
    FUN_00456372(0,uStack_2c,(uint)puStack_24);
    return;
  }
  *in_FS_OFFSET = uStack_20;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  return;
}


