
/* ==== FUN_0043c60c @ 0043c60c ==== 
 * signature: undefined __register FUN_0043c60c(int * param_1, int * param_2, DWORD param_3)
 * body: 0043c60c-0043c63d
 */

void FUN_0043c60c(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  if ((((short)param_2[1] == 1) || ((short)param_2[1] == 2)) &&
     (bVar1 = FUN_0043b08c((HWND)param_2[2],param_2,param_3), bVar1)) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


