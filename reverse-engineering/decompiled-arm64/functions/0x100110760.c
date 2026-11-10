// rea decompile_all
// name: FUN_100110760
// address: 0x100110760
// body: available
// range: 0x100110760-0x1001107f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100110760(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long unaff_x20;
  
  *(undefined8 *)(unaff_x20 + 0x10) = 0;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  *(undefined1 *)(unaff_x20 + 0x20) = 1;
  puVar1 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  *(undefined **)(unaff_x20 + 0x28) = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined2 *)(unaff_x20 + 0x38) = 0;
  *(undefined1 *)(unaff_x20 + 0x3a) = 0;
  if (DAT_100759b30 != -1) {
    _swift_once(&DAT_100759b30,FUN_10008da7c);
  }
  uVar4 = DAT_100782ac8;
  uVar3 = DAT_100782ac0;
  uVar2 = DAT_100782ab0;
  *(undefined8 *)(unaff_x20 + 0x48) = DAT_100782ab8;
  *(undefined8 *)(unaff_x20 + 0x40) = uVar2;
  *(undefined8 *)(unaff_x20 + 0x58) = uVar4;
  *(undefined8 *)(unaff_x20 + 0x50) = uVar3;
  *(undefined8 *)(unaff_x20 + 0x60) = 0;
  *(undefined1 *)(unaff_x20 + 0x68) = 4;
  *(undefined8 *)(unaff_x20 + 0x70) = 0;
  *(undefined4 *)(unaff_x20 + 0x77) = 0;
  Observation::ObservationRegistrar::init();
  return;
}

