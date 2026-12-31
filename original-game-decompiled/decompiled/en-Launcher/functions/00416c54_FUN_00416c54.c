
/* ==== FUN_00416c54 @ 00416c54 ==== 
 * signature: undefined __register FUN_00416c54(void)
 * body: 00416c54-00416cd6
 */

void FUN_00416c54(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar2;
  byte **ppbVar3;
  code *pcStack_11c;
  code *pcStack_118;
  undefined1 *puStack_114;
  byte *local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  
  puStack_114 = &stack0xfffffffc;
  local_110 = (byte *)0x0;
  pcStack_118 = thunk_FUN_00403bcc;
  pcStack_11c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_11c;
  FUN_004033c8(*(int *)(in_stack_00000004 + -4),local_10c);
  local_c = local_10c;
  local_8 = 4;
  ppbVar3 = &local_c;
  uVar2 = 0;
  FUN_004060dc((undefined4 *)PTR_PTR_00483b74,(int *)&local_110);
  iVar1 = FUN_0040c0bc((int)&DAT_00415284,'\x01',local_110,uVar2,ppbVar3);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_11c = FUN_00416cde;
  FUN_004041c8((int *)&local_110);
  return;
}


