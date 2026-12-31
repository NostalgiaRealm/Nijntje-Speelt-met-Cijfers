
/* ==== FUN_00402864 @ 00402864 ==== 
 * signature: undefined __register FUN_00402864(undefined4 param_1)
 * body: 00402864-00402873
 */

void FUN_00402864(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00406348();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}


