
/* ==== FUN_0044378c @ 0044378c ==== 
 * signature: int __register FUN_0044378c(int param_1)
 * body: 0044378c-004437a9
 */

int FUN_0044378c(int param_1)

{
  if (param_1 == -0x1000000) {
    param_1 = 0x20000000;
  }
  else if (param_1 == -1) {
    return 0x1fffffff;
  }
  return param_1;
}


