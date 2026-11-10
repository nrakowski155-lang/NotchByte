// rea decompile_all
// name: thunk_FUN_100405948
// address: 0x1003efc98
// body: available
// range: 0x1003efc98-0x1003efc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100405948(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,char *param_4,
                        void *param_5)

{
  String SVar1;
  String SVar2;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_c8 = param_2[3];
  uStack_d0 = param_2[2];
  uStack_58 = param_2[5];
  uStack_60 = param_2[4];
  uStack_b8 = param_2[5];
  uStack_c0 = param_2[4];
  uStack_48 = param_2[7];
  uStack_50 = param_2[6];
  uStack_78 = param_2[1];
  uStack_80 = *param_2;
  uStack_68 = param_2[3];
  uStack_70 = param_2[2];
  uStack_d8 = param_2[1];
  uStack_e0 = *param_2;
  uStack_a8 = param_2[7];
  uStack_b0 = param_2[6];
  uStack_40 = param_2[8];
  puStack_90 = &DAT_0000202d;
  uStack_88 = 0xe200000000000000;
  uStack_a0 = param_2[8];
  FUN_1003414fc(&uStack_80);
  SVar1 = Swift::String::_init(&uStack_e0,&DAT_1007337b8);
  SVar2.bridgeObject = param_5;
  SVar2.str = param_4;
  Swift::String::append(SVar1,SVar2);
  _swift_bridgeObjectRelease(SVar1.bridgeObject);
  *param_1 = puStack_90;
  param_1[1] = uStack_88;
  return;
}

