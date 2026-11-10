// rea decompile_all
// name: FUN_1003c9294
// address: 0x1003c9294
// body: available
// range: 0x1003c9294-0x1003c930f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003c9294(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 *unaff_x20;
  String SVar3;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  uStack_68 = unaff_x20[3];
  uStack_70 = unaff_x20[2];
  local_60 = *(undefined1 *)(unaff_x20 + 4);
  pcVar2 = FUN_10033b8cc;
  puVar1 = &local_50;
  local_50 = local_80;
  uStack_48 = uStack_78;
  uStack_40 = uStack_70;
  uStack_38 = uStack_68;
  local_30 = local_60;
  FUN_10000fdac();
  FUN_1003c87a4();
  FUN_10000fdac(&local_80,FUN_10033b964);
  local_90 = puVar1;
  pcStack_88 = pcVar2;
  SVar3 = Swift::String::_init(&local_90,PTR___type_metadata_for_Swift_String_100701480);
  return SVar3;
}

