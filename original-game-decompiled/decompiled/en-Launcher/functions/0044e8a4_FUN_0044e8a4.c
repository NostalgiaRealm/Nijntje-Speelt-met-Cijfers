
/* ==== FUN_0044e8a4 @ 0044e8a4 ==== 
 * signature: undefined __register FUN_0044e8a4(int * param_1, int * param_2, DWORD param_3)
 * body: 0044e8a4-0044e8c7
 */

void FUN_0044e8a4(int *param_1,int *param_2,DWORD param_3)

{
  if ((param_2[2] == 0) && (param_3 = param_1[0x83], *(char *)(param_3 + 0x1c) != '\0')) {
    FUN_0044da8c(param_1[0x83],(int)param_2);
    return;
  }
  FUN_0043b7b0(param_1,param_2,param_3);
  return;
}


