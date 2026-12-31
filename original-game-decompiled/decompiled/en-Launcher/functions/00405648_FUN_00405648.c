
/* ==== FUN_00405648 @ 00405648 ==== 
 * signature: undefined __register FUN_00405648(int param_1)
 * body: 00405648-0040566f
 */

void FUN_00405648(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00482034;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00405600((int)puVar1);
  return;
}


