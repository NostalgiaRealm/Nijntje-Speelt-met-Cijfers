
/* ==== FUN_0041d148 @ 0041d148 ==== 
 * signature: undefined __register FUN_0041d148(int param_1, int param_2, undefined4 param_3)
 * body: 0041d148-0041d1b9
 */

void FUN_0041d148(int param_1,int param_2,undefined4 param_3)

{
  int local_8;
  
  local_8 = param_2;
  if ((-0x81 < param_2) && (param_2 < 0x80)) {
    FUN_0041d2b8(param_1,2,param_3);
    FUN_0041d0d0(param_1,&local_8,1);
    return;
  }
  if ((param_2 < -0x8000) || (0x7fff < param_2)) {
    FUN_0041d2b8(param_1,4,param_3);
    FUN_0041d0d0(param_1,&local_8,4);
  }
  else {
    FUN_0041d2b8(param_1,3,param_3);
    FUN_0041d0d0(param_1,&local_8,2);
  }
  return;
}


