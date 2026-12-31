
/* ==== FUN_0043bf3c @ 0043bf3c ==== 
 * signature: int __register FUN_0043bf3c(int param_1)
 * body: 0043bf3c-0043bf75
 */

int FUN_0043bf3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0043bea8(param_1);
  if ((0 < iVar1) && (iVar3 = iVar1 + -1, -1 < iVar3)) {
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(param_1 + 0x178),iVar3);
      if (*(char *)(iVar2 + 0x57) == '\0') {
        iVar1 = iVar1 + -1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return iVar1;
}


