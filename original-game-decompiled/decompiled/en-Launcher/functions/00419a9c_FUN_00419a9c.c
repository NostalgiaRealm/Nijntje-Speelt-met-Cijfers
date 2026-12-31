
/* ==== FUN_00419a9c @ 00419a9c ==== 
 * signature: DWORD __register FUN_00419a9c(int param_1, uint param_2, undefined4 param_3, LONG param_4, LONG param_5)
 * body: 00419a9c-00419ac4
 */

DWORD FUN_00419a9c(int param_1,uint param_2,undefined4 param_3,LONG param_4,LONG param_5)

{
  DWORD DVar1;
  
  DVar1 = FUN_00408a08(*(HANDLE *)(param_1 + 4),param_2 & 0x7f,param_3,param_4,param_5);
  return DVar1;
}


