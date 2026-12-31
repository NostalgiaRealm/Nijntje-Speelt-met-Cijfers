
/* ==== FUN_0044376c @ 0044376c ==== 
 * signature: int __register FUN_0044376c(uint param_1)
 * body: 0044376c-00443789
 */

int FUN_0044376c(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_004204d0(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}


