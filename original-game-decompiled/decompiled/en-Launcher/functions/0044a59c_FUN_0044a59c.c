
/* ==== FUN_0044a59c @ 0044a59c ==== 
 * signature: undefined __register FUN_0044a59c(int * param_1, char param_2)
 * body: 0044a59c-0044a5ad
 */

void FUN_0044a59c(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xc]) {
    *(char *)(param_1 + 0xc) = param_2;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    FUN_00449e9c(param_1);
  }
  return;
}


