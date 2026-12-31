
/* ==== FUN_0044e87e @ 0044e87e ==== 
 * signature: undefined __register FUN_0044e87e(int * param_1, int * param_2, DWORD param_3)
 * body: 0044e87e-0044e8a3
 */

void FUN_0044e87e(int *param_1,int *param_2,DWORD param_3)

{
  if ((param_2[2] == 0) && (param_3 = param_1[0x82], *(char *)(param_3 + 0x1c) != '\0')) {
    FUN_0044da8c(param_1[0x82],(int)param_2);
    return;
  }
  FUN_0043b790(param_1,param_2,param_3);
  return;
}


