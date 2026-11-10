// rea decompile_all
// name: FUN_10040e9cc
// address: 0x10040e9cc
// body: available
// range: 0x10040e9cc-0x10040ee77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040e9cc(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar8;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  ulong *unaff_x20;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  code *local_b0;
  ulong local_a8;
  code *local_a0;
  ulong local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  
  lVar3 = 0;
  FUN_100344010();
  lVar10 = *(long *)(lVar3 + -8);
  local_80 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar3 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100774538;
  local_70 = lVar3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = lVar3 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = lVar3 - extraout_x12;
  local_88 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = lVar3 - extraout_x12_00;
  puVar4 = &DAT_100774750;
  local_78 = lVar3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100774758;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  uVar14 = *unaff_x20;
  uVar11 = *(ulong *)(uVar14 + 0x10);
  uVar5 = uVar14;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar5 == 0) || (uVar8 = *(ulong *)(uVar14 + 0x18) >> 1, uVar8 <= uVar11)) {
    thunk_FUN_1003355e4();
    uVar8 = *(ulong *)(uVar5 + 0x18) >> 1;
    uVar14 = uVar5;
  }
  lVar9 = *(long *)(uVar14 + 0x10);
  local_98 = (ulong)*(byte *)(lVar10 + 0x50) + 0x20 &
             ((ulong)*(byte *)(lVar10 + 0x50) ^ 0xffffffffffffffff);
  lVar13 = *(long *)(lVar10 + 0x48);
  lVar12 = uVar8 - lVar9;
  lVar7 = uVar14 + local_98;
  FUN_10023643c(param_1,lVar3,&DAT_100774750);
  lVar6 = lVar15;
  FUN_100412bcc(lVar15,lVar7 + lVar13 * lVar9,lVar12);
  FUN_10024dacc(param_1,&DAT_100774750);
  lVar3 = local_78;
  if (lVar6 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040ec18);
    (*pcVar1)();
  }
  uVar5 = *(long *)(uVar14 + 0x10) + lVar6;
  if (SCARRY8(*(long *)(uVar14 + 0x10),lVar6)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040ec1c);
    (*pcVar1)();
  }
  *(ulong *)(uVar14 + 0x10) = uVar5;
  if (lVar6 == lVar12) {
    FUN_100417760(lVar15,local_78,&DAT_100774538);
    lVar6 = local_80;
    local_b0 = *(code **)(lVar10 + 0x38);
    (*local_b0)(lVar15,1,1,local_80);
    lVar7 = local_88;
    FUN_10023643c(lVar3,local_88,&DAT_100774538);
    local_a0 = *(code **)(lVar10 + 0x30);
    lVar3 = lVar7;
    (*local_a0)(lVar7,1,lVar6);
    iVar2 = (int)lVar3;
    lVar3 = local_90;
    while (iVar2 != 1) {
      FUN_10024dacc(lVar7,&DAT_100774538);
      uVar8 = *(ulong *)(uVar14 + 0x18) >> 1;
      uVar11 = uVar14;
      if ((long)uVar8 < (long)(uVar5 + 1)) {
        uVar11 = (ulong)(1 < *(ulong *)(uVar14 + 0x18));
        thunk_FUN_1003355e4(uVar11,uVar5 + 1,1,uVar14);
        uVar8 = *(ulong *)(uVar11 + 0x18) >> 1;
      }
      FUN_10023643c(local_78,lVar3,&DAT_100774538);
      (*local_a0)(lVar3,1,local_80);
      lVar10 = local_90;
      if ((int)lVar3 != 1) {
        local_a8 = uVar5;
        if ((long)uVar5 <= (long)uVar8) {
          local_a8 = uVar8;
        }
        lVar3 = uVar11 + local_98 + lVar13 * uVar5;
        do {
          FUN_100014e4c(lVar10,local_70,FUN_100344010);
          lVar7 = local_78;
          uVar14 = local_a8;
          if (local_a8 == uVar5) {
            FUN_100014e90(local_70,FUN_100344010);
            goto LAB_10040ecdc;
          }
          FUN_10024dacc(local_78,&DAT_100774538);
          FUN_100014e4c(local_70,lVar3,FUN_100344010);
          uVar5 = uVar5 + 1;
          FUN_100417760(lVar15,lVar7,&DAT_100774538);
          lVar6 = local_80;
          (*local_b0)(lVar15,1,1,local_80);
          FUN_10023643c(lVar7,lVar10,&DAT_100774538);
          lVar7 = lVar10;
          (*local_a0)(lVar10,1,lVar6);
          lVar3 = lVar3 + lVar13;
        } while ((int)lVar7 != 1);
      }
      FUN_10024dacc(lVar10,&DAT_100774538);
      uVar14 = uVar5;
LAB_10040ecdc:
      lVar7 = local_88;
      *(ulong *)(uVar11 + 0x10) = uVar14;
      FUN_10023643c(local_78,local_88,&DAT_100774538);
      lVar3 = lVar7;
      (*local_a0)(lVar7,1,local_80);
      iVar2 = (int)lVar3;
      uVar5 = uVar14;
      uVar14 = uVar11;
      lVar3 = lVar10;
    }
    puVar4 = &DAT_100774538;
    FUN_10024dacc(local_78,&DAT_100774538);
    FUN_10024dacc(lVar15,&DAT_100774758);
  }
  else {
    puVar4 = &DAT_100774758;
    lVar7 = lVar15;
  }
  FUN_10024dacc(lVar7,puVar4);
  *unaff_x20 = uVar14;
  return;
}

