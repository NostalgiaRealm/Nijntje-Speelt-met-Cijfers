
/* ==== FUN_0043d57c @ 0043d57c ==== 
 * signature: int __register FUN_0043d57c(int param_1)
 * body: 0043d57c-0043d59c
 */

int FUN_0043d57c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = FUN_00417a6c(*(int *)(*(int *)(param_1 + 0x30) + 0x194),param_1);
    return iVar1;
  }
  return -1;
}


