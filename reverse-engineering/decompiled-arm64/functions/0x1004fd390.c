// rea decompile_all
// name: FUN_1004fd390
// address: 0x1004fd390
// body: available
// range: 0x1004fd390-0x1004fd54b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fd390(double param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  long unaff_x20;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_78,0,0);
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004fd540);
    (*pcVar3)();
  }
  if (param_2 < *(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10)) {
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + param_2 * 0x28 + 0x20,auStack_a0);
    puVar4 = auStack_a0;
    FUN_10003655c(puVar4,local_88);
    FUN_1005098d8(local_88,uStack_80,puVar4);
    FUN_100009f08(auStack_a0);
    _swift_beginAccess(unaff_x20 + 0x10,auStack_b8,0x21,0);
    FUN_1004fd5d4(auStack_a0,param_2);
    FUN_100009f08(auStack_a0);
    _swift_endAccess(auStack_b8);
    uVar7 = *(ulong *)(unaff_x20 + 0x10);
    uVar8 = *(ulong *)(uVar7 + 0x10);
    if (uVar8 < param_2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004fd548);
      (*pcVar3)();
    }
    if (uVar8 != param_2) {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_a0,0x21,0);
      if (uVar8 <= param_2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004fd54c);
        (*pcVar3)();
      }
      lVar9 = param_2 * 0x28;
      do {
        uVar5 = uVar7;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(unaff_x20 + 0x10) = uVar7;
        if ((uVar5 & 1) == 0) {
          FUN_1004fe2bc();
          *(ulong *)(unaff_x20 + 0x10) = uVar7;
        }
        if (*(ulong *)(uVar7 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004fd53c);
          (*pcVar3)();
        }
        param_2 = param_2 + 1;
        lVar6 = uVar7 + lVar9;
        uVar1 = *(undefined8 *)(lVar6 + 0x38);
        uVar2 = *(undefined8 *)(lVar6 + 0x40);
        lVar6 = lVar6 + 0x20;
        FUN_10023628c(lVar6,uVar1);
        FUN_100509a98(-param_1,uVar1,uVar2,lVar6);
        *(ulong *)(unaff_x20 + 0x10) = uVar7;
        lVar9 = lVar9 + 0x28;
      } while (uVar8 != param_2);
      _swift_endAccess(auStack_a0);
    }
    FUN_1004fde14();
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1004fd544);
  (*pcVar3)();
}

