// rea decompile_all
// name: FUN_10042c4f4
// address: 0x10042c4f4
// body: available
// range: 0x10042c4f4-0x10042c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042c4f4(undefined8 param_1,long param_2)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined1 *puVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar3;
  code *pcVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  undefined8 local_78;
  long local_70;
  
  lVar6 = *(long *)(param_2 + 0x10);
  local_70 = param_2;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var,OVar1.value);
  local_88 = *(long *)(lStack_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar8 = auStack_90 + -extraout_x8;
  lVar3 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar9 - extraout_x12;
  local_78 = param_1;
  Swift::IteratorProtocol::_next();
  pcVar4 = *(code **)(lVar3 + 0x30);
  puVar2 = puVar8;
  (*pcVar4)(puVar8,1,lVar6);
  if ((int)puVar2 != 1) {
    pcVar5 = *(code **)(lVar3 + 0x20);
    do {
      (*pcVar5)(lVar7,puVar8,lVar6);
      (**(code **)(lVar3 + 0x10))(lVar9,lVar7,lVar6);
      Swift::Array<undefined>::append(lVar9,local_70);
      (**(code **)(lVar3 + 8))(lVar7,lVar6);
      Swift::IteratorProtocol::_next();
      puVar2 = puVar8;
      (*pcVar4)(puVar8,1,lVar6);
    } while ((int)puVar2 != 1);
  }
  (**(code **)(local_88 + 8))(puVar8,lStack_80);
  return;
}

