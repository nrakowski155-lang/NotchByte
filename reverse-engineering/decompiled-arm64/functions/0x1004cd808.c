// rea decompile_all
// name: FUN_1004cd808
// address: 0x1004cd808
// body: available
// range: 0x1004cd808-0x1004cd9df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004cd808(undefined8 param_1,long param_2,undefined8 param_3,Calendar param_4)

{
  Component CVar1;
  undefined7 extraout_var;
  long lVar3;
  long lVar4;
  Date DVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar6;
  code *pcVar7;
  Date for;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_80;
  undefined *puStack_78;
  long local_70;
  undefined *puStack_68;
  long lVar2;
  
  puStack_68 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_70 = *(long *)(puStack_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  for.unknown = (undefined *)((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,CVar1.value);
  lVar6 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar8 = (long)for.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar8 - extraout_x12;
  puStack_78 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_80 = *(long *)(puStack_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar10 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_2 + 0xe8))(lVar10,param_1,param_2);
  pcVar7 = *(code **)(lVar6 + 0x68);
  (*pcVar7)(lVar9,*(undefined4 *)
                   PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
            ,lVar2);
  (*pcVar7)(lVar8,*(undefined4 *)
                   PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
            ,lVar2);
  (**(code **)(param_2 + 0xd8))(for.unknown,param_1,param_2);
  lVar3 = lVar9;
  lVar4 = lVar8;
  DVar5.unknown = for.unknown;
  Foundation::Calendar::_range((Component)(__int8)lVar9,(Component)(__int8)lVar8,for,param_4);
  (**(code **)(local_70 + 8))(for.unknown,puStack_68);
  pcVar7 = *(code **)(lVar6 + 8);
  (*pcVar7)(lVar8,lVar2);
  (*pcVar7)(lVar9,lVar2);
  (**(code **)(local_80 + 8))(lVar10,puStack_78);
  if (((ulong)DVar5.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004cd9e0);
    (*pcVar7)();
  }
  if (!SBORROW8(lVar4,lVar3)) {
    return lVar4 - lVar3;
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1,0x1004cd9dc);
  (*pcVar7)();
}

