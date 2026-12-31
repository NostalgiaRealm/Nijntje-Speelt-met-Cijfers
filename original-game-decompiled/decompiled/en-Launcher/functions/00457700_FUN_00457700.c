
/* ==== FUN_00457700 @ 00457700 ==== 
 * signature: undefined __register FUN_00457700(undefined4 param_1)
 * body: 00457700-0045770f
 */

void FUN_00457700(undefined4 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00483b90;
  *(undefined4 *)(PTR_DAT_00483b90 + 4) = param_1;
  *(code **)puVar1 = FUN_004576f0;
  return;
}


