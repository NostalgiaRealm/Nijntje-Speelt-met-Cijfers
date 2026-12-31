
/* ==== FUN_00419a8c @ 00419a8c ==== 
 * signature: DWORD __register FUN_00419a8c(int param_1, LPCVOID param_2, DWORD param_3)
 * body: 00419a8c-00419a9b
 */

DWORD FUN_00419a8c(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_004089dc(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


