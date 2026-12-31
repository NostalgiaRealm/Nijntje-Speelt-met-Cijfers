
/* ==== FUN_004026d9 @ 004026d9 ==== 
 * signature: int __register FUN_004026d9(int param_1)
 * body: 004026d9-004026db
 */

int FUN_004026d9(int param_1)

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


