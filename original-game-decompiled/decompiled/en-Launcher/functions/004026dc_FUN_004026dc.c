
/* ==== FUN_004026dc @ 004026dc ==== 
 * signature: int __register FUN_004026dc(int param_1)
 * body: 004026dc-004026fb
 */

int FUN_004026dc(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_0048203c)();
    if (iVar1 == 0) {
      FUN_00402838(1);
    }
  }
  return iVar1;
}


