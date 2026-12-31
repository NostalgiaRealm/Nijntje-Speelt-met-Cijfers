
/* ==== FUN_00419a7c @ 00419a7c ==== 
 * signature: DWORD __register FUN_00419a7c(int param_1, LPVOID param_2, DWORD param_3)
 * body: 00419a7c-00419a8b
 */

DWORD FUN_00419a7c(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_004089b0(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


