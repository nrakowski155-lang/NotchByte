// rea decompile_all
// name: FUN_100511540
// address: 0x100511540
// body: available
// range: 0x100511540-0x1005116a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005115c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100511540(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  local_140 = param_3;
  uStack_138 = param_4;
  SwiftUI::Binding::constant(&local_160,param_3,PTR___type_metadata_for_Swift_String_100701480);
  _swift_bridgeObjectRelease(param_4);
  FUN_100512b8c(&local_140,param_2,local_160,uStack_158,local_150,uStack_148,0,0,0,0);
  param_1[0x15] = uStack_98;
  param_1[0x14] = local_a0;
  param_1[0x17] = uStack_88;
  param_1[0x16] = uStack_90;
  *(undefined1 *)(param_1 + 0x18) = local_80;
  param_1[0xd] = uStack_d8;
  param_1[0xc] = local_e0;
  param_1[0xf] = uStack_c8;
  param_1[0xe] = uStack_d0;
  param_1[0x11] = uStack_b8;
  param_1[0x10] = local_c0;
  param_1[0x13] = uStack_a8;
  param_1[0x12] = uStack_b0;
  param_1[5] = uStack_118;
  param_1[4] = local_120;
  param_1[7] = uStack_108;
  param_1[6] = uStack_110;
  param_1[9] = uStack_f8;
  param_1[8] = local_100;
  param_1[0xb] = uStack_e8;
  param_1[10] = uStack_f0;
  param_1[1] = uStack_138;
  *param_1 = local_140;
  param_1[3] = uStack_128;
  param_1[2] = uStack_130;
  return;
}

