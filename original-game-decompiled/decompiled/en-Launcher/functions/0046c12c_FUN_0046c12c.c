
/* ==== FUN_0046c12c @ 0046c12c ==== 
 * signature: undefined __register FUN_0046c12c(int * param_1, char param_2)
 * body: 0046c12c-0046c210
 */

void FUN_0046c12c(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if ((int *)piVar1[0x98] != (int *)0x0) {
    FUN_00403478((int *)piVar1[0x98]);
  }
  FUN_00403478((int *)piVar1[0x65]);
  FUN_0046e474((int)piVar1);
  while (iVar2 = FUN_0046d1cc((int)piVar1), 0 < iVar2) {
    FUN_0046c0c0((int)piVar1,0);
  }
  while (iVar2 = FUN_0046d188((int)piVar1), 0 < iVar2) {
    FUN_0046c094((int)piVar1,0);
  }
  FUN_00403478((int *)piVar1[0x5c]);
  FUN_00403478((int *)piVar1[99]);
  FUN_00403478((int *)piVar1[0x69]);
  FUN_00403478((int *)piVar1[0x62]);
  FUN_00403478((int *)piVar1[0x80]);
  piVar1[0x80] = 0;
  FUN_00403478((int *)piVar1[0x7f]);
  piVar1[0x7f] = 0;
  FUN_00403478((int *)piVar1[0x7e]);
  FUN_00403478((int *)piVar1[0x8d]);
  FUN_00403478((int *)piVar1[0x8e]);
  FUN_0043e58c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


