
/* ==== FUN_004026fc @ 004026fc ==== 
 * signature: int __register FUN_004026fc(int param_1)
 * body: 004026fc-0040271b
 */

int FUN_004026fc(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_00482040)();
    if (iVar1 != 0) {
      FUN_00402838(CONCAT31((int3)((uint)iVar1 >> 8),2));
    }
  }
  return iVar1;
}


