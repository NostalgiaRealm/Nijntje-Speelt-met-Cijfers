
/* ==== FUN_00408fc8 @ 00408fc8 ==== 
 * signature: bool __register FUN_00408fc8(undefined * param_1)
 * body: 00408fc8-00408fdf
 */

bool FUN_00408fc8(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00404688(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return (bool)('\x01' - (BVar1 == 0));
}


