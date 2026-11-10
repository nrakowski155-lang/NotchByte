// rea decompile_all
// name: FUN_1003745f4
// address: 0x1003745f4
// body: available
// range: 0x1003745f4-0x10037470f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003745f4(String *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  String SVar10;
  undefined6 uStack_fe;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined2 local_a0;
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
  
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  uStack_b8 = param_2[5];
  local_c0 = param_2[4];
  uVar7 = param_2[5];
  uVar6 = param_2[4];
  uStack_a8 = param_2[7];
  uStack_b0 = param_2[6];
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  uStack_c8 = param_2[3];
  uStack_d0 = param_2[2];
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  local_a0 = *(undefined2 *)(param_2 + 8);
  uVar1 = *(undefined2 *)(param_2 + 8);
  FUN_10033c8e8(&local_e0,FUN_10033b85c);
  FUN_10033c8e8(&local_e0,FUN_10033b85c);
  FUN_1001be828(&DAT_1007749e0);
  FUN_100375254(&DAT_1007749e8,&DAT_1007749e0,FUN_100375540,
                PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
               );
  SVar10.bridgeObject = (void *)0xe100000000000000;
  SVar10.str = (char *)0x2b;
  SVar10 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar10);
  local_50 = CONCAT62(uStack_fe,uVar1);
  pcStack_48 = FUN_1003cd4e8;
  local_40 = 0;
  local_90 = uVar8;
  uStack_88 = uVar9;
  uStack_80 = uVar4;
  uStack_78 = uVar5;
  local_70 = uVar6;
  uStack_68 = uVar7;
  uStack_60 = uVar2;
  uStack_58 = uVar3;
  FUN_100375580(&local_90);
  FUN_10033c8e8(&local_e0,FUN_10033b8f4);
  *param_1 = SVar10;
  return;
}

