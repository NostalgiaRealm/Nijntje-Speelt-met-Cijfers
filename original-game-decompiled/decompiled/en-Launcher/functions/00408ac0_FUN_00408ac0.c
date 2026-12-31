
/* ==== FUN_00408ac0 @ 00408ac0 ==== 
 * signature: undefined4 __register FUN_00408ac0(undefined * param_1)
 * body: 00408ac0-00408ae0
 */

undefined4 FUN_00408ac0(undefined *param_1)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  
  lpFileName = FUN_00404688(param_1);
  DVar1 = GetFileAttributesA(lpFileName);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(DVar1 >> 8),1);
  }
  return 0;
}


