// rea decompile_all
// name: FUN_1004d00d8
// address: 0x1004d00d8
// body: available
// range: 0x1004d00d8-0x1004d02b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004d00d8(undefined8 param_1,long param_2,undefined8 param_3,Calendar param_4)

{
  Component CVar1;
  undefined7 extraout_var;
  long lVar3;
  ulong uVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar5;
  Date for;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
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
  lVar5 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  uVar6 = (long)for.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = uVar6 - extraout_x12;
  puStack_78 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_80 = *(long *)(puStack_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar9 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_2 + 0xe8))(lVar9,param_1,param_2);
  pcVar8 = *(code **)(lVar5 + 0x68);
  (*pcVar8)(lVar7,*(undefined4 *)
                   PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
            ,lVar2);
  (*pcVar8)(uVar6,*(undefined4 *)
                   PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
            ,lVar2);
  (**(code **)(param_2 + 0xd8))(for.unknown,param_1,param_2);
  lVar3 = lVar7;
  uVar4 = uVar6;
  Foundation::Calendar::_ordinality((Component)(__int8)lVar7,(Component)(__int8)uVar6,for,param_4);
  (**(code **)(local_70 + 8))(for.unknown,puStack_68);
  pcVar8 = *(code **)(lVar5 + 8);
  (*pcVar8)(uVar6,lVar2);
  (*pcVar8)(lVar7,lVar2);
  (**(code **)(local_80 + 8))(lVar9,puStack_78);
  if ((uVar4 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x1004d02b8);
    (*pcVar8)();
  }
  if (SUB168(SEXT816(lVar3) * SEXT816(1000),8) == lVar3 * 1000 >> 0x3f) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x1004d02b4);
  (*pcVar8)();
}

