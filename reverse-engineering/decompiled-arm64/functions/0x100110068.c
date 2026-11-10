// rea decompile_all
// name: FUN_100110068
// address: 0x100110068
// body: available
// range: 0x100110068-0x100110187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100110068(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x20;
  long lStack_78;
  
  puVar1 = &DAT_10061dae8;
  _swift_getKeyPath(&DAT_10061dae8);
  puVar2 = puVar1;
  FUN_10010779c();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar1,puVar2);
  _swift_release(puVar1);
  lVar3 = 0;
  if ((*(byte *)(unaff_x20 + 0x20) & 1) == 0) {
    puVar1 = &DAT_10061db10;
    _swift_getKeyPath(&DAT_10061db10,0);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar1,puVar2);
    _swift_release(puVar1);
    uVar4 = *(undefined8 *)(unaff_x20 + 0x30);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    _swift_bridgeObjectRetain(uVar4);
    FUN_1001107f8(&stack0xffffffffffffff80);
    _swift_bridgeObjectRelease(uVar4);
    lVar3 = 0;
    if (lStack_78 != 0) {
      lVar3 = unaff_x20;
    }
  }
  return lVar3;
}

