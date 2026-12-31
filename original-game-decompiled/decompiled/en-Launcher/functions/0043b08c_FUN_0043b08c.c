
/* ==== FUN_0043b08c @ 0043b08c ==== 
 * signature: bool __register FUN_0043b08c(HWND param_1, int * param_2, DWORD param_3)
 * body: 0043b08c-0043b0be
 */

bool FUN_0043b08c(HWND param_1,int *param_2,DWORD param_3)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00433b20(param_1,param_2,param_3);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_00437dd8((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}


