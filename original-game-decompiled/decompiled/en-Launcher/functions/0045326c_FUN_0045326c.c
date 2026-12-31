
/* ==== FUN_0045326c @ 0045326c ==== 
 * signature: undefined __register FUN_0045326c(int * param_1, int param_2, undefined4 param_3)
 * body: 0045326c-004532bd
 */

void FUN_0045326c(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(char *)((int)param_1 + 0x1a6) != '\0')) {
    uVar1 = FUN_004531c0((int *)param_1[0x88],param_2,param_3,(int)&stack0xfffffffc);
    if (((char)uVar1 == '\0') &&
       ((uVar1 = FUN_004531c0(param_1,extraout_EDX,puVar2,(int)&stack0xfffffffc),
        (char)uVar1 == '\0' &&
        (uVar1 = FUN_004531f0((int)param_1,extraout_EDX_00,puVar3,(int)&stack0xfffffffc),
        (char)uVar1 == '\0')))) {
      return;
    }
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


