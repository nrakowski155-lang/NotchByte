// rea decompile_all
// name: FUN_10001df50
// address: 0x10001df50
// body: available
// range: 0x10001df50-0x10001e0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001df50(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  Date DVar4;
  undefined *puVar5;
  undefined *puVar6;
  Date DVar7;
  long extraout_x8;
  undefined8 uVar8;
  long lVar9;
  double dVar10;
  double local_80;
  char local_78;
  
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  DVar7 = DVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar8 = param_1[2];
  uVar3 = *(undefined1 *)(param_1 + 3);
  local_80 = (double)((ulong)local_80 & 0xffffffffffffff00);
  FUN_10001e32c();
  FUN_10049b2dc(&local_80,uVar1,uVar2,uVar8,uVar3,PTR___type_metadata_for_Swift_Bool_100701758,
                DVar7.unknown);
  uVar1 = param_1[8];
  uVar2 = param_1[9];
  uVar8 = param_1[10];
  uVar3 = *(undefined1 *)(param_1 + 0xb);
  puVar5 = &DAT_10075f090;
  FUN_1000025c4(&DAT_10075f090);
  puVar6 = &DAT_10075f098;
  FUN_10001e36c(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0);
  FUN_10049b258(&local_80,uVar1,uVar2,uVar8,uVar3,puVar5,puVar6);
  if (local_78 == '\x01') {
    DVar7 = Foundation::Date::init();
    dVar10 = Foundation::Date::get_timeIntervalSince1970(DVar7);
    (**(code **)(lVar9 + 8))
              ((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar4.unknown);
    local_78 = 0;
    local_80 = dVar10;
    FUN_10049b2dc(&local_80,uVar1,uVar2,uVar8,uVar3,puVar5,puVar6);
  }
  return;
}

