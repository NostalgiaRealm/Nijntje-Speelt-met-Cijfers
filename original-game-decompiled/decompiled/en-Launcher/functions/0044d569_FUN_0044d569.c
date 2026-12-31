
/* ==== FUN_0044d569 @ 0044d569 ==== 
 * signature: int * __register FUN_0044d569(int * param_1)
 * body: 0044d569-0044d56b
 */

int * FUN_0044d569(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[0xc];
  } while ((int *)piVar2[0xc] != (int *)0x0);
  uVar1 = FUN_00403604(piVar2,(int)&PTR_FUN_0044bc7c);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  return piVar2;
}


