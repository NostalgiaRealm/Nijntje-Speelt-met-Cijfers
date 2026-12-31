
/* ==== FUN_0041e2a1 @ 0041e2a1 ==== 
 * signature: undefined __register FUN_0041e2a1(void)
 * body: 0041e2a1-0041e2a3
 */

void FUN_0041e2a1(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  int in_stack_00000004;
  int *in_stack_00000008;
  uint in_stack_0000000c;
  int in_stack_00000010;
  uint *in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_10;
  int iStack_8;
  
  puStack_3c = (undefined1 *)0x41e2b5;
  FUN_00405c8c(in_stack_00000008);
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  uStack_1c = 0;
  uStack_18 = 0;
  pcStack_4c = thunk_FUN_00403918;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  if (in_stack_00000010 == 0) {
    if (in_stack_0000000c < 0x100001) {
LAB_0041e30e:
      uStack_10 = in_stack_0000000c;
      goto LAB_0041e314;
    }
  }
  else if (in_stack_00000010 < 1) goto LAB_0041e30e;
  uStack_10 = 0x100000;
LAB_0041e314:
  pcStack_54 = (code *)0x41e31c;
  puStack_48 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  iVar2 = FUN_004026dc(uStack_10);
  pcStack_58 = thunk_FUN_00403bcc;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  do {
    if (in_stack_00000010 == 0) {
      if (in_stack_0000000c == 0) {
LAB_0041e419:
        *in_FS_OFFSET = uStack_5c;
        pcStack_54 = FUN_0041e460;
        pcStack_58 = (code *)0x41e42e;
        FUN_004026fc(iVar2);
        if (in_stack_00000018 != (undefined4 *)0x0) {
          *in_stack_00000018 = 0;
          in_stack_00000018[1] = 0;
        }
        if (in_stack_00000014 != (uint *)0x0) {
          *in_stack_00000014 = uStack_1c;
          in_stack_00000014[1] = uStack_18;
        }
        return;
      }
    }
    else if (in_stack_00000010 < 1) goto LAB_0041e419;
    uVar1 = in_stack_0000000c;
    if (in_stack_00000010 == 0) {
      if (0x7fffffff < in_stack_0000000c) {
LAB_0041e345:
        uVar1 = 0x7fffffff;
      }
    }
    else if (0 < in_stack_00000010) goto LAB_0041e345;
    for (; 0 < (int)uVar1; uVar1 = uVar1 - uVar3) {
      uVar3 = uVar1;
      if ((int)uStack_10 < (int)uVar1) {
        uVar3 = uStack_10;
      }
      uVar3 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0xc))
                        (*(int **)(in_stack_00000004 + 0xc),iVar2,uVar3);
      if (uVar3 == 0) {
        FUN_00403cb0();
        *in_FS_OFFSET = uStack_50;
        FUN_0041e47b();
        return;
      }
      bVar4 = CARRY4(uStack_1c,uVar3);
      uStack_1c = uStack_1c + uVar3;
      uStack_18 = uStack_18 + ((int)uVar3 >> 0x1f) + (uint)bVar4;
      iStack_8 = (**(code **)(*in_stack_00000008 + 0x10))();
      if ((iStack_8 == 0) && (uVar3 != 0)) {
        iStack_8 = -0x7fffbffb;
      }
      if (iStack_8 != 0) {
        FUN_00403cb0();
        *in_FS_OFFSET = uStack_50;
        FUN_0041e47b();
        return;
      }
      bVar4 = in_stack_0000000c < uVar3;
      in_stack_0000000c = in_stack_0000000c - uVar3;
      in_stack_00000010 = (in_stack_00000010 - ((int)uVar3 >> 0x1f)) - (uint)bVar4;
    }
  } while( true );
}


