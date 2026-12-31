
/* ==== FUN_0043f652 @ 0043f652 ==== 
 * signature: undefined4 __register FUN_0043f652(int param_1)
 * body: 0043f652-0043f653
 */

undefined4 FUN_0043f652(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_0043f15c(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_0043f0e4(param_1);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_0043f190(param_1);
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0x20);
}


