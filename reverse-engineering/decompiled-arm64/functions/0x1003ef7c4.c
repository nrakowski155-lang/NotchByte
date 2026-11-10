// rea decompile_all
// name: thunk_FUN_10039a8d0
// address: 0x1003ef7c4
// body: available
// range: 0x1003ef7c4-0x1003ef7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10039a8d0(String *param_1,undefined8 *param_2)

{
  String SVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_a8 = param_2[3];
  uStack_b0 = param_2[2];
  uStack_48 = param_2[5];
  uStack_50 = param_2[4];
  uStack_98 = param_2[5];
  uStack_a0 = param_2[4];
  uStack_38 = param_2[7];
  uStack_40 = param_2[6];
  uStack_68 = param_2[1];
  uStack_70 = *param_2;
  uStack_58 = param_2[3];
  uStack_60 = param_2[2];
  uStack_b8 = param_2[1];
  uStack_c0 = *param_2;
  uStack_88 = param_2[7];
  uStack_90 = param_2[6];
  uStack_30 = param_2[8];
  uStack_80 = param_2[8];
  FUN_1003414fc(&uStack_70);
  SVar1 = Swift::String::_init(&uStack_c0,&DAT_1007337b8);
  *param_1 = SVar1;
  return;
}

