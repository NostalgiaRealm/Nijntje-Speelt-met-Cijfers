
/* ==== FUN_0044d25c @ 0044d25c ==== 
 * signature: undefined __register FUN_0044d25c(undefined4 * param_1)
 * body: 0044d25c-0044d292
 */

void FUN_0044d25c(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    BVar2 = IsWindow((HWND)param_1[1]);
    if (BVar2 != 0) {
      EnableWindow((HWND)param_1[1],-1);
    }
    puVar1 = (undefined4 *)*param_1;
    FUN_004026fc((int)param_1);
    param_1 = puVar1;
  }
  return;
}


