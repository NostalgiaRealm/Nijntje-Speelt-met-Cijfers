
/* ==== FUN_004275f0 @ 004275f0 ==== 
 * signature: undefined __register FUN_004275f0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 004275f0-0042767d
 */

void FUN_004275f0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_e [2];
  ushort local_c;
  int *local_8;
  
  puStack_20 = (undefined1 *)0x427609;
  local_8 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403918;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = (**(code **)*param_2)();
  iVar2 = FUN_00419650(param_2);
  (**(code **)(*local_8 + 4))(local_8,iVar1 - iVar2);
  iVar1 = (**(code **)*local_8)();
  FUN_0041987c(param_2,local_8[1],iVar1);
  FUN_0041987c(local_8,local_e,6);
  if (1 < local_c) {
    FUN_00421c08();
  }
  FUN_004276a8(param_1,0,local_8);
  *in_FS_OFFSET = uStack_28;
  FUN_00427695();
  return;
}


