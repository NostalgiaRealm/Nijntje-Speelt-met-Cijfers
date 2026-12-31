
/* ==== FUN_00414121 @ 00414121 ==== 
 * signature: undefined __register FUN_00414121(int * param_1, undefined4 param_2, uint param_3)
 * body: 00414121-00414123
 */

void FUN_00414121(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uStack_14;
  
  uStack_14 = param_3;
  cVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_3,&uStack_14);
  if (cVar1 == '\0') {
    FUN_0041420c();
  }
  else {
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,uStack_14 & 0xffff);
  }
  return;
}


