// rea decompile_all
// name: FUN_1004ca46c
// address: 0x1004ca46c
// body: available
// range: 0x1004ca46c-0x1004ca61b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ca46c(Calendar *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  TimeZone TVar4;
  Locale LVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar6;
  undefined1 auStack_b0 [24];
  undefined8 local_98;
  long lStack_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  long lStack_68;
  
  puVar3 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar6 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar4.unknown + -8) + 0x40));
  FUN_10009c0cc(param_3,auStack_88);
  FUN_10009c0cc(param_4,auStack_b0);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar2 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar2 + 8))(param_1,uVar1,lVar2);
  FUN_10003655c(auStack_88,local_70);
  (**(code **)(lStack_68 + 8))
            (puVar6 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),local_70,lStack_68);
  Foundation::Calendar::set_timeZone
            (param_1,(TimeZone)(puVar6 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  FUN_10003655c(auStack_b0,local_98);
  (**(code **)(lStack_90 + 8))(puVar6,local_98,lStack_90);
  LVar5 = Foundation::Locale::typeMetadataAccessor();
  (**(code **)(*(long *)(LVar5.unknown + -8) + 0x38))(puVar6,0,1,LVar5.unknown);
  Foundation::Calendar::_set_locale(param_1);
  FUN_100009f08(auStack_88);
  FUN_100009f08(auStack_b0);
  FUN_100009f08(param_4);
  FUN_100009f08(param_3);
  FUN_100009f08(param_2);
  return;
}

