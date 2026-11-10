// rea decompile_all
// name: FUN_100503860
// address: 0x100503860
// body: available
// range: 0x100503860-0x100503bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100503860(long param_1,uint param_2,code *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long unaff_x21;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_a0;
  undefined1 auStack_88 [40];
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b88);
    (*pcVar2)();
  }
  puVar3 = &DAT_10073ffd8;
  _swift_allocObject(&DAT_10073ffd8,0x18,7);
  *(undefined **)(puVar3 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_100740000;
  _swift_allocObject(&DAT_100740000,0x18,7);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  uVar11 = *(ulong *)(param_5 + 0x10);
  if ((param_1 == 0) || (uVar11 == 0)) {
    FUN_10050632c(uVar11,puVar4,param_2 & 1,puVar3,param_5);
    _swift_bridgeObjectRelease(param_5);
    puVar8 = *(undefined **)(puVar3 + 0x10);
    _swift_bridgeObjectRetain(puVar8);
  }
  else {
    local_a0 = 0;
    uVar10 = 0;
    uVar9 = 0;
    lVar1 = param_5 + 0x20;
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      if (*(ulong *)(param_5 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b78);
        (*pcVar2)();
      }
      FUN_10009c0cc(lVar1 + uVar10 * 0x28,auStack_88);
      uVar5 = 0;
      (*param_3)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_5);
        FUN_100009f08(auStack_88);
        _swift_release(puVar3);
        _swift_release(puVar4);
        return puVar8;
      }
      FUN_100009f08(auStack_88);
      if ((uVar5 & 1) != 0) {
        if ((uVar9 == uVar10) && ((param_2 & 1) != 0)) {
          *(ulong *)(puVar4 + 0x10) = uVar10 + 1;
        }
        else {
          if ((long)uVar10 < (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b7c);
            (*pcVar2)();
          }
          if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b80);
            (*pcVar2)();
          }
          if ((*(ulong *)(param_5 + 0x10) < uVar9) || (*(ulong *)(param_5 + 0x10) < uVar10)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b84);
            (*pcVar2)();
          }
          _swift_bridgeObjectRetain(param_5);
          puVar6 = puVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar7 = puVar8;
          if (((ulong)puVar6 & 1) == 0) {
            puVar7 = (undefined *)0x0;
            FUN_1004b2124(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
          }
          uVar5 = *(ulong *)(puVar7 + 0x10);
          puVar8 = puVar7;
          if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar5) {
            puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
            FUN_1004b2124(puVar8,uVar5 + 1,1,puVar7);
          }
          *(ulong *)(puVar8 + 0x10) = uVar5 + 1;
          *(long *)(puVar8 + uVar5 * 0x20 + 0x20) = param_5;
          *(long *)(puVar8 + uVar5 * 0x20 + 0x28) = lVar1;
          *(ulong *)(puVar8 + uVar5 * 0x20 + 0x30) = uVar9;
          *(ulong *)(puVar8 + uVar5 * 0x20 + 0x38) = uVar10 << 1 | 1;
          *(undefined **)(puVar3 + 0x10) = puVar8;
          uVar9 = uVar10 + 1;
          *(ulong *)(puVar4 + 0x10) = uVar9;
          local_a0 = uVar9;
          if (*(long *)(puVar8 + 0x10) == param_1) break;
        }
        uVar9 = uVar10 + 1;
        local_a0 = uVar9;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar11);
    if ((uVar9 == uVar11) && ((param_2 & 1) != 0)) {
      _swift_bridgeObjectRelease(param_5);
    }
    else {
      if ((long)uVar11 < (long)uVar9) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b8c);
        (*pcVar2)();
      }
      if ((long)local_a0 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b90);
        (*pcVar2)();
      }
      if ((*(ulong *)(param_5 + 0x10) < local_a0) || (*(ulong *)(param_5 + 0x10) < uVar11)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100503b94);
        (*pcVar2)();
      }
      puVar6 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_1004b2124(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
      }
      uVar9 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar9) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_1004b2124(puVar8,uVar9 + 1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar9 + 1;
      *(long *)(puVar8 + uVar9 * 0x20 + 0x20) = param_5;
      *(long *)(puVar8 + uVar9 * 0x20 + 0x28) = lVar1;
      *(ulong *)(puVar8 + uVar9 * 0x20 + 0x30) = local_a0;
      *(ulong *)(puVar8 + uVar9 * 0x20 + 0x38) = uVar11 << 1 | 1;
      *(undefined **)(puVar3 + 0x10) = puVar8;
    }
    _swift_bridgeObjectRetain(puVar8);
  }
  _swift_release(puVar3);
  _swift_release(puVar4);
  return puVar8;
}

