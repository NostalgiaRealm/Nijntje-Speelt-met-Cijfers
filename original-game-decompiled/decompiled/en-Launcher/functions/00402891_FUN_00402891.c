
/* ==== FUN_00402891 @ 00402891 ==== 
 * signature: undefined __register FUN_00402891(LPCSTR param_1)
 * body: 00402891-00402893
 */

void FUN_00402891(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = SetCurrentDirectoryA(param_1);
  if ((short)BVar1 == 0) {
    FUN_00402874();
  }
  return;
}


