
/* ==== FUN_0041d1cc @ 0041d1cc ==== 
 * signature: undefined __register FUN_0041d1cc(int param_1, uint * param_2, uint * param_3)
 * body: 0041d1cc-0041d263
 */

void FUN_0041d1cc(int param_1,uint *param_2,uint *param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 in_ZF;
  uint *local_10;
  
  local_10 = param_3;
  FUN_004045d4(param_2,param_3);
  if ((bool)in_ZF) {
    local_10 = (uint *)FUN_00404488((int)param_2);
    if ((int)local_10 < 0x100) {
      FUN_0041d2b8(param_1,6,extraout_ECX_00);
      FUN_0041d0d0(param_1,&local_10,1);
    }
    else {
      FUN_0041d2b8(param_1,0xc,extraout_ECX_00);
      FUN_0041d0d0(param_1,&local_10,4);
    }
    FUN_0041d0d0(param_1,param_2,(uint)local_10);
  }
  else {
    local_10 = (uint *)FUN_00404488((int)param_3);
    FUN_0041d2b8(param_1,0x14,extraout_ECX);
    FUN_0041d0d0(param_1,&local_10,4);
    FUN_0041d0d0(param_1,param_3,(uint)local_10);
  }
  return;
}


