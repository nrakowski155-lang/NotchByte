// rea decompile_all
// name: FUN_1004e5d1c
// address: 0x1004e5d1c
// body: available
// range: 0x1004e5d1c-0x1004e5e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e5d1c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  Calendar param_5)

{
  undefined8 uVar1;
  long lVar2;
  Date DVar3;
  Calendar CVar4;
  long extraout_x8;
  long extraout_x8_00;
  DateComponents unaff_x20;
  long lVar5;
  long lVar6;
  Date to;
  long lVar7;
  undefined8 local_70;
  
  local_70 = param_1;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  to.unknown = (undefined *)((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar6 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar7 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar2 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar2 + 0xe8))(lVar7,uVar1,lVar2);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar2 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar2 + 0xd8))(to.unknown,uVar1,lVar2);
  Foundation::Calendar::_date(unaff_x20,to,false,param_5);
  (**(code **)(lVar5 + 8))(to.unknown,DVar3.unknown);
  (**(code **)(lVar6 + 8))(lVar7,CVar4.unknown);
  return;
}

