
/* ==== FUN_0041692c @ 0041692c ==== 
 * signature: undefined __register FUN_0041692c(int param_1, int param_2)
 * body: 0041692c-004169c6
 */

void FUN_0041692c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed4;
  code *pcStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_8 = 0;
  pcStack_120 = thunk_FUN_00403bcc;
  pcStack_124 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_124;
  FUN_004033c8(param_2,local_108);
  FUN_0040442c(&local_8,local_108);
  iVar1 = FUN_00416888(param_1,local_8);
  if (iVar1 != 0) {
    local_110 = local_8;
    local_10c = 0xb;
    in_stack_fffffed4 = 0;
    iVar1 = FUN_0040c178((int)&DAT_00415284,'\x01',(undefined4 *)PTR_PTR_00483a88,0,&local_110);
    FUN_00403c04(iVar1);
  }
  FUN_004178b4(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = in_stack_fffffed4;
  pcStack_124 = FUN_004169ce;
  FUN_004041c8(&local_8);
  return;
}


