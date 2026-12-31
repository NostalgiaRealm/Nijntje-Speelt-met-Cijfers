
/* ==== FUN_0041b9c0 @ 0041b9c0 ==== 
 * signature: undefined __register FUN_0041b9c0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041b9c0-0041bab0
 */

void FUN_0041b9c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  code *pcStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  int local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_130 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_134 = thunk_FUN_00403bcc;
  pcStack_138 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_138;
  FUN_004041c8(&local_8);
  uVar1 = FUN_00403604(*(int **)(param_4 + -4),(int)&PTR_FUN_00416328);
  if ((char)uVar1 != '\0') {
    FUN_00404260(&local_8,*(int *)(*(int *)(param_4 + -4) + 8));
  }
  if (local_8 == 0) {
    FUN_004033c8(**(int **)(param_4 + -4),local_108);
    FUN_0040442c(&local_8,local_108);
  }
  local_128 = local_8;
  local_124 = 0xb;
  local_120 = *(undefined4 *)PTR_PTR_00483924;
  local_11c = 0xb;
  local_118 = *(undefined4 *)(param_4 + -8);
  local_114 = 0xb;
  local_110 = *(undefined4 *)(param_1 + 4);
  local_10c = 0xb;
  uVar1 = 3;
  iVar2 = FUN_0040c178((int)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483b54,3,&local_128);
  FUN_00403c04(iVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_138 = FUN_0041bab8;
  FUN_004041c8(&local_8);
  return;
}


