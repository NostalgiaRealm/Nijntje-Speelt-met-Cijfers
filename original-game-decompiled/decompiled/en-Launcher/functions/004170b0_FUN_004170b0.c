
/* ==== FUN_004170b0 @ 004170b0 ==== 
 * signature: undefined __register FUN_004170b0(undefined4 param_1)
 * body: 004170b0-0041710f
 */

void FUN_004170b0(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  local_c = param_1;
  FUN_004060dc((undefined4 *)PTR_PTR_00483b3c,(int *)&local_10);
  iVar1 = FUN_0040c0bc((int)&DAT_0041538c,'\x01',local_10,uVar2,puVar3);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_00417117;
  FUN_004041c8((int *)&local_10);
  return;
}


