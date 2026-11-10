// rea decompile_all
// name: FUN_1003cd408
// address: 0x1003cd408
// body: available
// range: 0x1003cd408-0x1003cd4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003cd408(void)

{
  undefined2 uVar1;
  undefined8 *unaff_x20;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  String SVar10;
  undefined6 uStack_ae;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  code *pcStack_48;
  undefined8 local_40;
  
  uVar4 = unaff_x20[5];
  uVar2 = unaff_x20[4];
  uVar8 = unaff_x20[7];
  uVar6 = unaff_x20[6];
  uVar1 = *(undefined2 *)(unaff_x20 + 8);
  uVar9 = unaff_x20[1];
  uVar7 = *unaff_x20;
  uVar5 = unaff_x20[3];
  uVar3 = unaff_x20[2];
  FUN_10033c8e8();
  FUN_1001be828(&DAT_1007749e0);
  FUN_100375254(&DAT_1007749e8,&DAT_1007749e0,FUN_100375540,
                PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
               );
  SVar10.bridgeObject = (void *)0xe100000000000000;
  SVar10.str = (char *)0x2b;
  SVar10 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar10);
  local_50 = CONCAT62(uStack_ae,uVar1);
  pcStack_48 = FUN_1003cd4e8;
  local_40 = 0;
  local_90 = uVar7;
  uStack_88 = uVar9;
  uStack_80 = uVar3;
  uStack_78 = uVar5;
  local_70 = uVar2;
  uStack_68 = uVar4;
  uStack_60 = uVar6;
  uStack_58 = uVar8;
  FUN_100375580(&local_90);
  return SVar10;
}

