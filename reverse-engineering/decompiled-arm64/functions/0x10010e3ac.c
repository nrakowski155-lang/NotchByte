// rea decompile_all
// name: FUN_10010e3ac
// address: 0x10010e3ac
// body: available
// range: 0x10010e3ac-0x10010e537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010e3ac(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  Date DVar7;
  long lVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long local_80;
  undefined8 local_78;
  undefined *local_70;
  
  local_78 = param_1;
  local_70 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_80 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar12 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar11 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar13 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  FUN_10010b6b0();
  plVar10 = *(long **)(param_2 + *(int *)(lVar8 + 0x30));
  (**(code **)(lVar11 + 0x10))(lVar13,(long)plVar10 + *(long *)(*plVar10 + 0x58),DVar7.unknown);
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar8 + 0x24));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  uVar14 = puVar1[2];
  uVar4 = *(undefined1 *)(puVar1 + 3);
  uVar5 = *(undefined1 *)((long)puVar1 + 0x19);
  uVar6 = *(undefined2 *)(puVar1 + 3);
  FUN_1000110e4(uVar2,uVar3,uVar14,uVar4,uVar5);
  uVar9 = uVar2;
  FUN_100186e10(uVar2,uVar3,uVar14,uVar6);
  FUN_100011208(uVar2,uVar3,uVar14,uVar4,uVar5);
  FUN_1004e86ac(lVar12,uVar9);
  FUN_1004b27d0(local_78,lVar13,lVar12);
  (**(code **)(local_80 + 8))(lVar12,local_70);
  (**(code **)(lVar11 + 8))(lVar13,DVar7.unknown);
  return;
}

