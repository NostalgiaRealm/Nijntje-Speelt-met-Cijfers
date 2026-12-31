
/* ==== FUN_0044da2c @ 0044da2c ==== 
 * signature: int __register FUN_0044da2c(void)
 * body: 0044da2c-0044da8a
 */

int FUN_0044da2c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  int local_8;
  
  sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 6);
  FUN_0043d40c(*(int **)(*(int *)(in_stack_00000004 + -4) + 4));
  iVar2 = (**(code **)PTR_DAT_004837f4)();
  iVar3 = (int)sVar1;
  if (iVar2 != 0) {
    iVar3 = local_8;
  }
  return iVar3;
}


