// rea decompile_all
// name: FUN_10050acfc
// address: 0x10050acfc
// body: available
// range: 0x10050acfc-0x10050ae2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10050acfc(undefined8 param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  code *pcVar8;
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar6 - extraout_x12;
  (**(code **)(param_2 + 8))(lVar7,param_1,param_2);
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar8 = *(code **)(*(long *)(lVar3 + -8) + 0x30);
  lVar4 = lVar7;
  (*pcVar8)(lVar7,1,lVar3);
  FUN_10024dacc(lVar7,&DAT_10077a800);
  if ((int)lVar4 == 1) {
    bVar1 = false;
  }
  else {
    (**(code **)(param_2 + 0x20))(puVar6,param_1,param_2);
    puVar5 = puVar6;
    (*pcVar8)(puVar6,1,lVar3);
    bVar1 = (int)puVar5 != 1;
    FUN_10024dacc(puVar6,&DAT_10077a800);
  }
  return bVar1;
}

