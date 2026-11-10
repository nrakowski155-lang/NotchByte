// rea decompile_all
// name: FUN_100016f6c
// address: 0x100016f6c
// body: available
// range: 0x100016f6c-0x100017237 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100016f6c(long param_1,undefined8 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  long lVar3;
  Query QVar4;
  code *pcVar5;
  ID IVar6;
  PersistentIdentifier PVar7;
  HorizontalAlignment HVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 *apuStack_a0 [6];
  
  puVar2 = &DAT_10075ee58;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)apuStack_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = (undefined8 *)(lVar9 - extraout_x12);
  puVar2 = &DAT_10075ee60;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = (long)puVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar11 - extraout_x12_00;
  lVar3 = 0;
  FUN_100015bbc();
  QVar4.unknown = &DAT_10075ecd0;
  FUN_1000025c4();
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar4);
  pcVar5 = FUN_100019d3c;
  apuStack_a0[2] = param_3;
  FUN_100016118(FUN_100019d3c,apuStack_a0,apuStack_a0[5]);
  _swift_bridgeObjectRelease(apuStack_a0[5]);
  if (pcVar5 != (code *)0x0) {
    _swift_retain(pcVar5);
    FUN_100016240();
    uVar1 = *param_3;
    IVar6 = SwiftUI::Namespace::get_wrappedValue(*(undefined **)(param_3 + *(int *)(lVar3 + 0x28)));
    FUN_1000300f0(lVar12,param_2,pcVar5,1,uVar1,IVar6.unknown);
    FUN_10009aa80(0);
    FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
    PVar7 = (extension_SwiftData)::SwiftData::PersistentModel::get_persistentModelID();
    HVar8 = SwiftUI::HorizontalAlignment::get_leading(PVar7.unknown);
    *puVar10 = HVar8.unknown;
    puVar10[1] = 0x4018000000000000;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar2 = &DAT_10075ee70;
    FUN_1000025c4();
    FUN_100017238((long)puVar10 + (long)*(int *)(puVar2 + 0x2c),param_3);
    FUN_100009848(lVar12,lVar11,&DAT_10075ee60);
    FUN_100009848(puVar10,lVar9,&DAT_10075ee58);
    FUN_100009848(lVar11,param_1,&DAT_10075ee60);
    puVar2 = &DAT_10075ee78;
    FUN_1000025c4();
    FUN_100009848(lVar9,param_1 + *(int *)(puVar2 + 0x30),&DAT_10075ee58);
    _swift_release(pcVar5);
    FUN_100009a38(puVar10,&DAT_10075ee58);
    FUN_100009a38(lVar12,&DAT_10075ee60);
    FUN_100009a38(lVar9,&DAT_10075ee58);
    FUN_100009a38(lVar11,&DAT_10075ee60);
  }
  puVar2 = &DAT_10075ee68;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar2 + -8) + 0x38))(param_1,pcVar5 == (code *)0x0,1,puVar2);
  return;
}

