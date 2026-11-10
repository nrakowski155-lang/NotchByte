// rea decompile_all
// name: FUN_10056dae8
// address: 0x10056dae8
// body: available
// range: 0x10056dae8-0x10056dbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10056dae8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  long unaff_x20;
  undefined8 uVar10;
  undefined8 uVar11;
  byte local_51;
  
  uVar10 = *(undefined8 *)(unaff_x20 + 0x38);
  puVar4 = &DAT_10067f658;
  _swift_getKeyPath(&DAT_10067f658);
  puVar5 = &DAT_10067f680;
  _swift_getKeyPath(&DAT_10067f680);
  Combine::Published::_get_subscript(&local_51,uVar10,puVar4,puVar5);
  _swift_release(puVar4);
  _swift_release(puVar5);
  if ((local_51 & 1) == 0) {
    puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_1 + 0x58));
    uVar10 = *puVar1;
    uVar2 = puVar1[1];
    uVar11 = puVar1[2];
    uVar3 = *(undefined1 *)(puVar1 + 3);
    FUN_10056ed60(uVar10,uVar2,uVar11,uVar3);
    uVar6 = uVar10;
    uVar7 = uVar2;
    uVar8 = uVar11;
    FUN_10055522c(uVar10,uVar2,uVar11,uVar3);
    uVar9 = (uint)uVar6;
    FUN_1005560c4(uVar10,uVar2,uVar11,uVar3);
    _swift_bridgeObjectRelease(uVar8);
    _swift_bridgeObjectRelease(uVar7);
  }
  else {
    uVar9 = 1;
  }
  return uVar9 & 1;
}

