
/* ==== FUN_0041326c @ 0041326c ==== 
 * signature: undefined __register FUN_0041326c(BSTR * param_1, VARIANTARG * param_2)
 * body: 0041326c-004132a5;004132fa-0041352c;00413581-004137bd
 */

void FUN_0041326c(BSTR *param_1,VARIANTARG *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  char cVar3;
  BSTR pOVar4;
  LPCSTR unaff_EBX;
  OLECHAR *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  float10 fVar5;
  OLECHAR *local_78;
  OLECHAR *local_74;
  LPCSTR local_70;
  LPCSTR local_6c;
  LPCSTR local_68;
  LPCSTR local_64;
  LPCSTR local_60;
  OLECHAR *local_5c;
  OLECHAR *local_58;
  OLECHAR *local_54;
  LPCSTR local_50;
  LPCSTR local_4c;
  LPCSTR local_48;
  LPCSTR local_44;
  OLECHAR *local_40;
  OLECHAR *local_3c;
  LPCSTR local_38;
  LPCSTR pCStackY_34;
  LPCSTR pCStackY_30;
  LPCSTR local_2c;
  undefined2 uVar6;
  undefined2 uVar7;
  OLECHAR *local_24;
  code *local_20;
  code *local_1c;
  LPCSTR local_10;
  LPCSTR local_c;
  LPCSTR local_8;
  
  local_1c = (code *)&stack0xfffffffc;
  local_10 = (LPCSTR)0xe;
  do {
    local_8 = (LPCSTR)0x0;
    local_10 = local_10 + -1;
  } while (local_10 != (LPCSTR)0x0);
  local_20 = thunk_FUN_00403bcc;
  local_24 = (OLECHAR *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  uVar1 = (param_2->n1).n2.vt;
  switch(uVar1) {
  case 0:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004048d4(param_1);
    break;
  case 1:
    local_1c = (code *)&stack0xfffffffc;
    if (DAT_00482318 != '\0') {
      local_1c = (code *)&stack0xfffffffc;
      FUN_0040f070(1,8);
    }
    FUN_00404a20((BSTR)param_1,DAT_0048231c);
    break;
  case 2:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004085a8((int)*(short *)((int)&param_2->n1 + 8),(int *)&local_8);
    FUN_00404a20((BSTR)param_1,local_8);
    break;
  case 3:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004085a8(*(uint *)((int)&param_2->n1 + 8),(int *)&local_c);
    FUN_00404a20((BSTR)param_1,local_c);
    break;
  case 4:
    fVar5 = (float10)*(float *)((int)&param_2->n1 + 8);
    pCStackY_30 = SUB104(fVar5,0);
    local_2c = (LPCSTR)((unkuint10)fVar5 >> 0x20);
    pCStackY_34 = (LPCSTR)0x413375;
    local_1c = (code *)&stack0xfffffffc;
    FUN_00409df0((int *)&local_10);
    FUN_00404a20((BSTR)param_1,local_10);
    break;
  case 5:
    fVar5 = (float10)*(double *)((int)&param_2->n1 + 8);
    pCStackY_30 = SUB104(fVar5,0);
    local_2c = (LPCSTR)((unkuint10)fVar5 >> 0x20);
    pCStackY_34 = (LPCSTR)0x413396;
    local_1c = (code *)&stack0xfffffffc;
    FUN_00409df0((int *)&stack0xffffffec);
    FUN_00404a20((BSTR)param_1,unaff_EBX);
    break;
  case 6:
    local_2c = *(LPCSTR *)((int)&param_2->n1 + 8);
    pCStackY_30 = (LPCSTR)0x4133b3;
    local_1c = (code *)&stack0xfffffffc;
    FUN_0041285c((undefined4 *)&stack0xffffffe8);
    FUN_00404910(param_1,unaff_ESI);
    break;
  case 7:
    local_2c = *(LPCSTR *)((int)&param_2->n1 + 8);
    pCStackY_30 = (LPCSTR)0x4133d0;
    local_1c = (code *)&stack0xfffffffc;
    FUN_00412894(&local_1c);
    FUN_00404910(param_1,(OLECHAR *)local_1c);
    break;
  case 8:
    local_2c = (LPCSTR)0x4133eb;
    local_1c = (code *)&stack0xfffffffc;
    FUN_004049e4((BSTR)&local_20,*(OLECHAR **)((int)&param_2->n1 + 8));
    local_2c = (LPCSTR)0x4133fd;
    FUN_00404ad0((int)local_20,1,0x7fffffff,(BSTR)param_1);
    break;
  case 9:
  case 0xd:
    local_1c = (code *)&stack0xfffffffc;
    FUN_00413088((undefined2 *)param_2,(BSTR)&local_3c);
    FUN_00404910(param_1,local_3c);
    break;
  default:
    if (uVar1 == 0x100) {
      local_1c = (code *)&stack0xfffffffc;
      FUN_00404a20((BSTR)param_1,*(LPCSTR *)((int)&param_2->n1 + 8));
    }
    else if (uVar1 == 0x101) {
      local_1c = (code *)&stack0xfffffffc;
      FUN_00413140(param_2,&local_40);
      FUN_00404910(param_1,local_40);
    }
    else if ((uVar1 & 0x4000) == 0) {
      local_1c = (code *)&stack0xfffffffc;
      pOVar4 = (BSTR)FUN_004048d4(param_1);
      cVar3 = FUN_004131a4((ushort *)param_2,pOVar4);
      if (cVar3 == '\0') {
        FUN_00413088((undefined2 *)param_2,(BSTR)&local_78);
        FUN_00404910(param_1,local_78);
      }
    }
    else {
      switch(uVar1 & 0xbfff) {
      default:
        local_1c = (code *)&stack0xfffffffc;
        FUN_00413088((undefined2 *)param_2,(BSTR)&local_74);
        FUN_00404910(param_1,local_74);
        break;
      case 2:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004085a8((int)**(short **)((int)&param_2->n1 + 8),(int *)&local_44);
        FUN_00404a20((BSTR)param_1,local_44);
        break;
      case 3:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004085a8(**(uint **)((int)&param_2->n1 + 8),(int *)&local_48);
        FUN_00404a20((BSTR)param_1,local_48);
        break;
      case 4:
        fVar5 = (float10)**(float **)((int)&param_2->n1 + 8);
        pCStackY_30 = SUB104(fVar5,0);
        local_2c = (LPCSTR)((unkuint10)fVar5 >> 0x20);
        pCStackY_34 = (LPCSTR)0x4135ce;
        local_1c = (code *)&stack0xfffffffc;
        FUN_00409df0((int *)&local_4c);
        FUN_00404a20((BSTR)param_1,local_4c);
        break;
      case 5:
        fVar5 = (float10)**(double **)((int)&param_2->n1 + 8);
        pCStackY_30 = SUB104(fVar5,0);
        local_2c = (LPCSTR)((unkuint10)fVar5 >> 0x20);
        pCStackY_34 = (LPCSTR)0x4135f1;
        local_1c = (code *)&stack0xfffffffc;
        FUN_00409df0((int *)&local_50);
        FUN_00404a20((BSTR)param_1,local_50);
        break;
      case 6:
        local_2c = (LPCSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        pCStackY_30 = (LPCSTR)0x413610;
        local_1c = (code *)&stack0xfffffffc;
        FUN_0041285c(&local_54);
        FUN_00404910(param_1,local_54);
        break;
      case 7:
        local_2c = (LPCSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        pCStackY_30 = (LPCSTR)0x41362f;
        local_1c = (code *)&stack0xfffffffc;
        FUN_00412894(&local_58);
        FUN_00404910(param_1,local_58);
        break;
      case 8:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004049e4((BSTR)param_1,(OLECHAR *)**(undefined4 **)((int)&param_2->n1 + 8));
        break;
      case 0xb:
        puVar2 = *(undefined2 **)((int)&param_2->n1 + 8);
        local_1c = (code *)&stack0xfffffffc;
        FUN_004128cc(CONCAT22((short)((uint)puVar2 >> 0x10),*puVar2),(BSTR)&local_5c);
        FUN_00404910(param_1,local_5c);
        break;
      case 0xc:
        local_1c = (code *)&stack0xfffffffc;
        FUN_0041326c(param_1,*(VARIANTARG **)((int)&param_2->n1 + 8));
        break;
      case 0x10:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004085a8((int)**(char **)((int)&param_2->n1 + 8),(int *)&local_60);
        FUN_00404a20((BSTR)param_1,local_60);
        break;
      case 0x11:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004085a8((uint)**(byte **)((int)&param_2->n1 + 8),(int *)&local_64);
        FUN_00404a20((BSTR)param_1,local_64);
        break;
      case 0x12:
        local_1c = (code *)&stack0xfffffffc;
        FUN_004085a8((uint)**(ushort **)((int)&param_2->n1 + 8),(int *)&local_68);
        FUN_00404a20((BSTR)param_1,local_68);
        break;
      case 0x13:
        local_2c = (LPCSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        pCStackY_30 = (LPCSTR)0x4136d4;
        local_1c = (code *)&stack0xfffffffc;
        FUN_00408694((int *)&local_6c);
        FUN_00404a20((BSTR)param_1,local_6c);
        break;
      case 0x14:
        local_2c = (LPCSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        pCStackY_30 = (LPCSTR)0x4136f0;
        local_1c = (code *)&stack0xfffffffc;
        FUN_00408694((int *)&local_70);
        FUN_00404a20((BSTR)param_1,local_70);
      }
    }
    break;
  case 0xb:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004128cc((uint)*(ushort *)((int)&param_2->n1 + 8),(BSTR)&local_24);
    FUN_00404910(param_1,local_24);
    break;
  case 0xc:
    local_1c = (code *)&stack0xfffffffc;
    FUN_0041326c(param_1,*(VARIANTARG **)((int)&param_2->n1 + 8));
    break;
  case 0x10:
    uVar6 = 0x3429;
    uVar7 = 0x41;
    local_1c = (code *)&stack0xfffffffc;
    FUN_004085a8((int)*(char *)((int)&param_2->n1 + 8),(int *)&stack0xffffffd8);
    FUN_00404a20((BSTR)param_1,(LPCSTR)CONCAT22(uVar7,uVar6));
    break;
  case 0x11:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004085a8((uint)*(byte *)((int)&param_2->n1 + 8),(int *)&local_2c);
    FUN_00404a20((BSTR)param_1,local_2c);
    break;
  case 0x12:
    local_1c = (code *)&stack0xfffffffc;
    FUN_004085a8((uint)*(ushort *)((int)&param_2->n1 + 8),(int *)&pCStackY_30);
    FUN_00404a20((BSTR)param_1,pCStackY_30);
    break;
  case 0x13:
    local_2c = *(LPCSTR *)((int)&param_2->n1 + 8);
    pCStackY_30 = (LPCSTR)0x41347e;
    local_1c = (code *)&stack0xfffffffc;
    FUN_00408694((int *)&pCStackY_34);
    FUN_00404a20((BSTR)param_1,pCStackY_34);
    break;
  case 0x14:
    local_2c = *(LPCSTR *)((int)&param_2->n1 + 8);
    pCStackY_30 = (LPCSTR)0x41349b;
    FUN_00408694((int *)&local_38);
    FUN_00404a20((BSTR)param_1,local_38);
  }
  *in_FS_OFFSET = local_24;
  local_1c = FUN_004137c5;
  local_20 = (code *)0x413762;
  FUN_004048ec(&local_78,2);
  local_20 = (code *)0x41376f;
  FUN_004041ec((int *)&local_70,5);
  local_20 = (code *)0x41377c;
  FUN_004048ec(&local_5c,3);
  local_20 = (code *)0x413789;
  FUN_004041ec((int *)&local_50,4);
  local_20 = (code *)0x413796;
  FUN_004048ec(&local_40,2);
  local_20 = (code *)0x4137a3;
  FUN_004041ec((int *)&local_38,5);
  local_20 = (code *)0x4137b0;
  FUN_004048ec(&local_24,4);
  local_20 = (code *)0x4137bd;
  FUN_004041ec((int *)&stack0xffffffec,4);
  return;
}


