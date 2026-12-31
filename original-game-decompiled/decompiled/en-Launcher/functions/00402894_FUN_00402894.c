
/* ==== FUN_00402894 @ 00402894 ==== 
 * signature: undefined __register FUN_00402894(LPCSTR param_1)
 * body: 00402894-004028a8
 */

void FUN_00402894(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = SetCurrentDirectoryA(param_1);
  if ((short)BVar1 == 0) {
    FUN_00402874();
  }
  return;
}


