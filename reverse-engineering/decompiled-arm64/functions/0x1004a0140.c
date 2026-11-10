// rea decompile_all
// name: FUN_1004a0140
// address: 0x1004a0140
// body: available
// range: 0x1004a0140-0x1004a0363 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a0140(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  BufferingPolicy BVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_90;
  undefined8 local_88;
  long local_70;
  
  lVar3 = 0;
  local_90 = param_2;
  local_88 = param_1;
  FUN_100157060(0,&DAT_100779cc0,FUN_1004a0c7c,PTR_typeMetadataAccessor_100701b00);
  lVar3 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar6 = lVar3 + 0xfU & 0xfffffffffffffff0;
  lVar7 = (long)&local_90 - uVar6;
  lVar4 = 0;
  FUN_1004a0c7c();
  lVar11 = *(long *)(lVar4 + -8);
  (**(code **)(lVar11 + 0x38))(lVar7,1,1,lVar4);
  lVar5 = 0;
  FUN_100157060(0,&DAT_100779e20,FUN_10048a918,PTR_typeMetadataAccessor_100702fd8);
  lVar10 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = lVar7 - extraout_x8;
  FUN_100157060(0,&DAT_100779e28,FUN_10048a918,PTR_typeMetadataAccessor_100702f78);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(extraout_x8_00 + 0x10))(lVar9 - extraout_x12,param_3);
  BVar2.value = 0;
  local_70 = lVar7;
  FUN_10048a918();
  Swift::AsyncStream::_init(BVar2);
  (**(code **)(lVar10 + 0x10))(local_88,lVar9,lVar5);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (lVar9 - extraout_x12) - uVar6;
  FUN_1004a1400(lVar7,lVar8);
  lVar3 = lVar8;
  (**(code **)(lVar11 + 0x30))(lVar8,1,lVar4);
  if ((int)lVar3 != 1) {
    (**(code **)(lVar10 + 8))(lVar9,lVar5);
    (**(code **)(lVar11 + 0x20))(local_90,lVar8,lVar4);
    FUN_1004a10cc(lVar7,&DAT_100779cc0,FUN_1004a0c7c);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a0364);
  (*pcVar1)();
}

