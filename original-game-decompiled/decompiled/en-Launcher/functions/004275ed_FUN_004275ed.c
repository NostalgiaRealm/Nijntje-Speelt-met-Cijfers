
/* ==== FUN_004275ed @ 004275ed ==== 
 * signature: undefined __register FUN_004275ed(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 004275ed-004275ef
 */

void FUN_004275ed(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_e [2];
  ushort uStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined1 *)0x427609;
  piStack_8 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403918;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = (**(code **)*param_2)();
  iVar2 = FUN_00419650(param_2);
  (**(code **)(*piStack_8 + 4))(piStack_8,iVar1 - iVar2);
  iVar1 = (**(code **)*piStack_8)();
  FUN_0041987c(param_2,piStack_8[1],iVar1);
  FUN_0041987c(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_00421c08();
  }
  FUN_004276a8(param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  FUN_00427695();
  return;
}


