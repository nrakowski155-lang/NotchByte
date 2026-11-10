// rea decompile_all
// name: FUN_1002786bc
// address: 0x1002786bc
// body: available
// range: 0x1002786bc-0x10027876b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002786bc(undefined8 *param_1)

{
  Date DVar1;
  long extraout_x8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar1.unknown + -8) + 0x40));
  Foundation::Date::init();
  FUN_1002797b0(&local_a8,auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  param_1[9] = uStack_60;
  param_1[8] = local_68;
  param_1[0xb] = uStack_50;
  param_1[10] = local_58;
  param_1[0xd] = uStack_40;
  param_1[0xc] = local_48;
  param_1[0xe] = local_38;
  param_1[1] = uStack_a0;
  *param_1 = local_a8;
  param_1[3] = uStack_90;
  param_1[2] = local_98;
  param_1[5] = uStack_80;
  param_1[4] = local_88;
  param_1[7] = uStack_70;
  param_1[6] = local_78;
  return;
}

