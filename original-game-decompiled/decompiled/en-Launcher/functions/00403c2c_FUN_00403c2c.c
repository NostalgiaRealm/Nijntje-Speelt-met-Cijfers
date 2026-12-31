
/* ==== FUN_00403c2c @ 00403c2c ==== 
 * signature: undefined4 __register FUN_00403c2c(void)
 * body: 00403c2c-00403c7c
 */

undefined4 FUN_00403c2c(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x403c77;
  piVar3 = FUN_00406348();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_00403478((int *)piVar2[2]);
    FUN_00403814();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


