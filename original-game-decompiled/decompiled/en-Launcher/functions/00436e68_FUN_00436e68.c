
/* ==== FUN_00436e68 @ 00436e68 ==== 
 * signature: undefined __register FUN_00436e68(int * param_1, char param_2)
 * body: 00436e68-00436e8f
 */

void FUN_00436e68(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00436e58(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00433e10((int *)0x0);
    }
    else {
      FUN_00433e10(param_1);
    }
  }
  return;
}


