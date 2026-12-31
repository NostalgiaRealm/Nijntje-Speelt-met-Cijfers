
/* ==== FUN_0043f15a @ 0043f15a ==== 
 * signature: undefined1 __register FUN_0043f15a(int param_1)
 * body: 0043f15a-0043f15b
 */

undefined1 FUN_0043f15a(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    for (iVar2 = FUN_0043f754(param_1); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      cVar1 = FUN_0043f15c(iVar2);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x57);
  }
  return uVar3;
}


