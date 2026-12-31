
/* ==== FUN_00414d9c @ 00414d9c ==== 
 * signature: undefined __register FUN_00414d9c(int * param_1, int param_2, int * param_3)
 * body: 00414d9c-00414e0c
 */

void FUN_00414d9c(int *param_1,int param_2,int *param_3)

{
  code *local_10;
  
  local_10 = *(code **)(param_2 + 8);
  if (((uint)local_10 & 0xff000000) == 0xff000000) {
    FUN_00405c30((int *)(((uint)local_10 & 0xffffff) + (int)param_1),param_3);
  }
  else {
    if (((uint)local_10 & 0xff000000) == 0xfe000000) {
      local_10 = *(code **)(*param_1 + (int)(short)local_10);
    }
    if (*(int *)(param_2 + 0x10) == -0x80000000) {
      (*local_10)(param_1,param_3);
    }
    else {
      (*local_10)(param_1,*(int *)(param_2 + 0x10),param_3);
    }
  }
  return;
}


