// rea decompile_all
// name: FUN_1004e86b8
// address: 0x1004e86b8
// body: available
// range: 0x1004e86b8-0x1004e893f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e86b8(undefined8 param_1,Component param_2)

{
  Component CVar1;
  undefined7 extraout_var;
  undefined *puVar3;
  Calendar CVar4;
  TimeZone TVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  long lVar2;
  
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,CVar1.value);
  lVar9 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar4.unknown + -8) + 0x38))(lVar8,1,1,CVar4.unknown);
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(lVar7,1,1,TVar5.unknown);
  *(undefined1 *)(lVar8 + -8) = 1;
  *(undefined8 *)(lVar8 + -0x10) = 0;
  *(undefined1 *)(lVar8 + -0x18) = 1;
  *(undefined8 *)(lVar8 + -0x20) = 0;
  *(undefined1 *)(lVar8 + -0x28) = 1;
  *(undefined8 *)(lVar8 + -0x30) = 0;
  *(undefined1 *)(lVar8 + -0x38) = 1;
  *(undefined8 *)(lVar8 + -0x40) = 0;
  *(undefined1 *)(lVar8 + -0x48) = 1;
  *(undefined8 *)(lVar8 + -0x50) = 0;
  *(undefined1 *)(lVar8 + -0x58) = 1;
  *(undefined8 *)(lVar8 + -0x60) = 0;
  *(undefined1 *)(lVar8 + -0x68) = 1;
  *(undefined8 *)(lVar8 + -0x70) = 0;
  *(undefined1 *)(lVar8 + -0x78) = 1;
  *(undefined8 *)(lVar8 + -0x80) = 0;
  *(undefined1 *)(lVar8 + -0x88) = 1;
  *(undefined8 *)(lVar8 + -0x90) = 0;
  *(undefined1 *)(lVar8 + -0x98) = 1;
  *(undefined8 *)(lVar8 + -0xa0) = 0;
  *(undefined1 *)(lVar8 + -0xa8) = 1;
  *(undefined8 *)(lVar8 + -0xb0) = 0;
  Foundation::DateComponents::_init();
  if (DAT_10077a4e8 != -1) {
    _swift_once(&DAT_10077a4e8,FUN_1004e6664);
  }
  lVar8 = DAT_100784498;
  lVar7 = *(long *)(DAT_100784498 + 0x10);
  if (lVar7 != 0) {
    _swift_bridgeObjectRetain
              ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
               ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff),DAT_100784498);
    do {
      Foundation::DateComponents::_setValue((Component)0x0,(DateComponents)0x0);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    _swift_bridgeObjectRelease(lVar8);
  }
  Foundation::DateComponents::_setValue(param_2,(DateComponents)0x0);
  (**(code **)(lVar9 + 0x68))
            (puVar6,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
             ,lVar2);
  Foundation::DateComponents::_setValue((Component)0x0,(DateComponents)0x0);
  (**(code **)(lVar9 + 8))(puVar6,lVar2);
  return;
}

