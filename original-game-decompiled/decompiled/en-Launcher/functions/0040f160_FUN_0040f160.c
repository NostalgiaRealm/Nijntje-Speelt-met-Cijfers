
/* ==== FUN_0040f160 @ 0040f160 ==== 
 * signature: undefined __register FUN_0040f160(uint param_1, uint param_2)
 * body: 0040f160-0040f1ee
 */

void FUN_0040f160(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  byte *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  local_20 = (byte *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  pcStack_34 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_34;
  FUN_00413e30(param_1,&local_18);
  local_14 = local_18;
  local_10 = 0xb;
  FUN_00413e30(param_2,&local_1c);
  local_c = local_1c;
  local_8 = 0xb;
  piVar3 = &local_14;
  uVar2 = 1;
  FUN_004060dc((undefined4 *)PTR_PTR_00483a68,(int *)&local_20);
  iVar1 = FUN_0040c0bc((int)&DAT_0040ec74,'\x01',local_20,uVar2,piVar3);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_34 = FUN_0040f1f6;
  FUN_004041ec((int *)&local_20,3);
  return;
}


