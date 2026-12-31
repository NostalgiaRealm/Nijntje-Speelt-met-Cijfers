
/* ==== FUN_0045d0d0 @ 0045d0d0 ==== 
 * signature: undefined __register FUN_0045d0d0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, int * param_5, int param_6)
 * body: 0045d0d0-0045d104
 */

void FUN_0045d0d0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5,
                 int param_6)

{
  (**(code **)(*(int *)(param_1 + 0x1c4) + 0xc))(param_1,param_2,*param_3,*param_5 * 4 + param_6);
  *param_5 = *param_5 + 1;
  *param_3 = *param_3 + 1;
  return;
}


