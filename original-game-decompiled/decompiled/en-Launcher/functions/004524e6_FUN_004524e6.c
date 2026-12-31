
/* ==== FUN_004524e6 @ 004524e6 ==== 
 * signature: undefined __register FUN_004524e6(int * param_1)
 * body: 004524e6-0045259f
 */

void FUN_004524e6(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) &&
     (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 0xbd) & 4) != 0)) {
    puStack_28 = (undefined1 *)0x452529;
    FUN_004060dc((undefined4 *)PTR_PTR_00483be0,(int *)&local_c);
    puStack_28 = (undefined1 *)0x452538;
    piVar2 = FUN_0040c080((int *)&DAT_0041560c,'\x01',local_c);
    puStack_28 = (undefined1 *)0x45253d;
    FUN_00403c04((int)piVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  puStack_28 = (undefined1 *)0x452547;
  FUN_00456cb4(DAT_00484be0);
  *(byte *)(local_8 + 0xbd) = *(byte *)(local_8 + 0xbd) | 4;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if ((*(byte *)(local_8 + 7) & 0x10) == 0) {
    if (*(char *)((int)local_8 + 0x1a6) != '\0') {
      pcStack_38 = thunk_FUN_00403918;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      puStack_34 = &stack0xfffffffc;
      puStack_28 = &stack0xfffffffc;
      FUN_00403674(local_8,0,extraout_ECX);
      *in_FS_OFFSET = uStack_3c;
      FUN_004525b7();
      return;
    }
    pcStack_38 = thunk_FUN_00403918;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    puStack_28 = &stack0xfffffffc;
    FUN_00403674(local_8,0,extraout_ECX);
    *in_FS_OFFSET = uStack_3c;
    FUN_00452953();
    return;
  }
  *in_FS_OFFSET = uStack_30;
  *(byte *)(local_8 + 0xbd) = *(byte *)(local_8 + 0xbd) & 0xfb;
  return;
}


