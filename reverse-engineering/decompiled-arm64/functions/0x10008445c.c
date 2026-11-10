// rea decompile_all
// name: FUN_10008445c
// address: 0x10008445c
// body: available
// range: 0x10008445c-0x1000845b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008445c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  Binding dynamicMember;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined7 uStack_110;
  undefined8 uStack_109;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_d9;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  puVar1 = &DAT_100761488;
  FUN_1000025c4(&DAT_100761488);
  _swift_initStaticObject();
  puVar2 = puVar1;
  FUN_100064670();
  FUN_10049b4ac(&local_130,param_2,param_3,param_4,param_5 & 1,&DAT_10070b748,puVar2);
  dynamicMember.unknown = &DAT_100616758;
  _swift_getKeyPath();
  uStack_c8 = uStack_128;
  local_d0 = local_130;
  uStack_b8 = uStack_118;
  local_c0 = uStack_120;
  uStack_a9 = (undefined1)uStack_109;
  uStack_a8 = (undefined7)((ulong)uStack_109 >> 8);
  uStack_b1 = local_111;
  uStack_b0 = uStack_110;
  FUN_1000025c4(&DAT_1007615b0);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_f8 = uStack_c8;
  local_100 = local_d0;
  uStack_f0 = local_c0;
  uStack_d9 = CONCAT71(uStack_a8,uStack_a9);
  FUN_1000646c0(&local_100);
  FUN_100084290(&local_d0,puVar1,local_148,uStack_140,local_138,0,0,FUN_1000845b4,0,FUN_100084628,0)
  ;
  param_1[9] = uStack_88;
  param_1[8] = uStack_90;
  param_1[0xb] = uStack_78;
  param_1[10] = local_80;
  param_1[0xd] = uStack_68;
  param_1[0xc] = uStack_70;
  param_1[1] = uStack_c8;
  *param_1 = local_d0;
  param_1[3] = CONCAT17(uStack_b1,uStack_b8);
  param_1[2] = local_c0;
  param_1[0xe] = local_60;
  param_1[5] = CONCAT17(uStack_a1,uStack_a8);
  param_1[4] = CONCAT17(uStack_a9,uStack_b0);
  param_1[7] = uStack_98;
  param_1[6] = local_a0;
  return;
}

