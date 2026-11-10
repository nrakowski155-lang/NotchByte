// rea decompile_all
// name: FUN_100379278
// address: 0x100379278
// body: available
// range: 0x100379278-0x100379327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100379278(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_1 == 0) {
    auVar4._8_8_ = 0xeb00000000726576;
    auVar4._0_8_ = 0x726553205053434f;
    return auVar4;
  }
  if (param_1 == 1) {
    auVar3._8_8_ = 0xe600000000000000;
    auVar3._0_8_ = 0x726575737349;
    return auVar3;
  }
  lVar1 = param_1;
  _swift_unknownObjectRetain();
  uVar2 = param_2;
  FUN_1004474c0();
  FUN_1003417b8(param_1,param_2,param_3,param_4);
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = lVar1;
  return auVar5;
}

