// rea decompile_all
// name: FUN_10050f114
// address: 0x10050f114
// body: available
// range: 0x10050f114-0x10050f3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10050f114(code *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  ulong *unaff_x20;
  long unaff_x21;
  ulong uVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  ulong local_90;
  undefined1 auStack_88 [8];
  undefined1 local_80;
  ulong local_78;
  undefined8 local_70;
  undefined *local_68;
  
  lVar10 = 0;
  uVar7 = *unaff_x20;
  uVar2 = unaff_x20[1];
  uVar9 = unaff_x20[2];
  uVar6 = uVar7;
  while( true ) {
    bVar5 = (long)uVar2 <= (long)uVar6;
    if ((long)uVar9 < 1) {
      bVar5 = (long)uVar6 <= (long)uVar2;
    }
    if (bVar5) break;
    bVar5 = SCARRY8(uVar6,uVar9);
    uVar1 = uVar6 + uVar9;
    uVar6 = (long)uVar1 >> 0x3f ^ 0x8000000000000000;
    if (!bVar5) {
      uVar6 = uVar1;
    }
    bVar5 = SCARRY8(lVar10,1);
    lVar10 = lVar10 + 1;
    if (bVar5) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10050f190);
      (*pcVar4)();
    }
  }
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10050f3d0(0,lVar10,0);
  puVar8 = local_68;
  pcVar4 = (code *)unaff_x20[3];
  if (lVar10 == 0) {
    _swift_retain(unaff_x20[4]);
  }
  else {
    _swift_retain(unaff_x20[4]);
    uVar6 = uVar7;
    do {
      bVar5 = (long)uVar2 <= (long)uVar6;
      if ((long)uVar9 < 1) {
        bVar5 = (long)uVar6 <= (long)uVar2;
      }
      if (bVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10050f3a8);
        (*pcVar4)();
      }
      uVar7 = (long)(uVar6 + uVar9) >> 0x3f ^ 0x8000000000000000;
      if (!SCARRY8(uVar6,uVar9)) {
        uVar7 = uVar6 + uVar9;
      }
      local_90 = uVar6;
      (*pcVar4)(auStack_88,&local_90);
      local_80 = 0;
      (*param_1)(&local_78,auStack_88);
      uVar3 = local_70;
      uVar6 = local_78;
      if (unaff_x21 != 0) {
        FUN_10050f85c(unaff_x20);
        _swift_release(puVar8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10050f3bc);
        (*pcVar4)();
      }
      uVar1 = *(ulong *)(puVar8 + 0x10);
      local_68 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        FUN_10050f3d0(1 < *(ulong *)(puVar8 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_68 + 0x10) = uVar1 + 1;
      *(ulong *)(local_68 + uVar1 * 0x10 + 0x20) = uVar6;
      *(undefined8 *)(local_68 + uVar1 * 0x10 + 0x28) = uVar3;
      lVar10 = lVar10 + -1;
      puVar8 = local_68;
      uVar6 = uVar7;
    } while (lVar10 != 0);
  }
  uVar6 = local_78;
  bVar5 = (long)uVar2 <= (long)uVar7;
  if ((long)uVar9 < 1) {
    bVar5 = (long)uVar7 <= (long)uVar2;
  }
  while( true ) {
    local_78 = uVar7;
    if (bVar5) {
      local_78 = uVar6;
      FUN_10050f85c(unaff_x20);
      return puVar8;
    }
    uVar7 = (long)(local_78 + uVar9) >> 0x3f ^ 0x8000000000000000;
    if (!SCARRY8(local_78,uVar9)) {
      uVar7 = local_78 + uVar9;
    }
    (*pcVar4)(auStack_88,&local_78);
    (*param_1)(&local_78,auStack_88);
    uVar3 = local_70;
    uVar6 = local_78;
    if (unaff_x21 != 0) break;
    uVar1 = *(ulong *)(puVar8 + 0x10);
    local_68 = puVar8;
    if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
      FUN_10050f3d0(1 < *(ulong *)(puVar8 + 0x18),uVar1 + 1,1);
    }
    *(ulong *)(local_68 + 0x10) = uVar1 + 1;
    *(ulong *)(local_68 + uVar1 * 0x10 + 0x20) = uVar6;
    *(undefined8 *)(local_68 + uVar1 * 0x10 + 0x28) = uVar3;
    puVar8 = local_68;
    uVar6 = local_78;
    bVar5 = (long)uVar2 <= (long)uVar7;
    if ((long)uVar9 < 1) {
      bVar5 = (long)uVar7 <= (long)uVar2;
    }
  }
  FUN_10050f85c(unaff_x20);
  _swift_release(puVar8);
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10050f3d0);
  (*pcVar4)();
}

