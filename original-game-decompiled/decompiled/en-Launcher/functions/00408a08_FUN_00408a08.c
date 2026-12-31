
/* ==== FUN_00408a08 @ 00408a08 ==== 
 * signature: DWORD __register FUN_00408a08(HANDLE param_1, DWORD param_2, undefined4 param_3, LONG param_4, LONG param_5)
 * body: 00408a08-00408a3f
 */

DWORD FUN_00408a08(HANDLE param_1,DWORD param_2,undefined4 param_3,LONG param_4,LONG param_5)

{
  DWORD DVar1;
  LONG local_8;
  
  local_8 = param_5;
  DVar1 = SetFilePointer(param_1,param_4,&local_8,param_2);
  return DVar1;
}


