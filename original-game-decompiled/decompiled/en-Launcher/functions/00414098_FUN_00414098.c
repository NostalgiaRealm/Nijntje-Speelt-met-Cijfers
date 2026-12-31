
/* ==== FUN_00414098 @ 00414098 ==== 
 * signature: undefined __register FUN_00414098(int param_1, undefined4 param_2, undefined2 * param_3, undefined4 param_4)
 * body: 00414098-004140df
 */

void FUN_00414098(int param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  int *local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  if (((short)param_4 != *(short *)(param_1 + 4)) &&
     (iVar1 = FUN_0041428c(CONCAT22((short)((uint)param_1 >> 0x10),*param_3),&local_c),
     (char)iVar1 != '\0')) {
    (**(code **)(*local_c + 0x1c))(local_c,local_8,param_3,param_4);
    return;
  }
  FUN_0041420c();
  return;
}


