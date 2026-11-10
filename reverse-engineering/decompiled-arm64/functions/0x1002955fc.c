// rea decompile_all
// name: FUN_1002955fc
// address: 0x1002955fc
// body: available
// range: 0x1002955fc-0x10029577f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002955fc(long param_1)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long unaff_x20;
  long lVar6;
  long unaff_x21;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  uVar2 = 0;
  FUN_100294888();
  uVar3 = uVar2;
  _swift_allocObject();
  *(undefined8 *)(uVar3 + 0x18) = 0;
  *(undefined8 *)(uVar3 + 0x20) = 0;
  puVar9 = (undefined8 *)(uVar3 + 0x10);
  *puVar9 = 0;
  _swift_beginAccess(puVar9,auStack_58,0x21,0);
  FUN_1002c7da8(puVar9);
  _swift_endAccess(auStack_58);
  uVar4 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar8 = uVar3;
  if ((uVar4 & 1) == 0) {
    _swift_allocObject(uVar2,0x28,7);
    _swift_retain();
    FUN_10029277c();
    if (unaff_x21 != 0) {
      _swift_unexpectedError();
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100295780);
      (*pcVar1)();
    }
    _swift_release(uVar3);
  }
  _swift_beginAccess(uVar8 + 0x10,auStack_58,0x21,0);
  _swift_beginAccess(param_1 + 0x10,auStack_70,0,0);
  lVar6 = *(long *)(unaff_x20 + 0x10);
  _swift_beginAccess(lVar6 + 0x10,auStack_88,0x20,0);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x18);
  _swift_retain(lVar6);
  lVar5 = uVar8 + 0x10;
  FUN_1002cc2d0(lVar5,param_1 + 0x10,lVar6 + 0x10,uVar7);
  _swift_endAccess(auStack_88);
  _swift_endAccess(auStack_58);
  _swift_release(lVar6);
  if (lVar5 == 0) {
    _swift_release(uVar8);
    uVar8 = 0;
  }
  return uVar8;
}

