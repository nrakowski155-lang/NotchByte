// rea decompile_all
// name: FUN_10049d5a4
// address: 0x10049d5a4
// body: available
// range: 0x10049d5a4-0x10049d69f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049d5a4(undefined8 param_1,long *param_2)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined1 *puVar2;
  long extraout_x8;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  
  lVar6 = *param_2;
  lVar3 = *(long *)(lVar6 + 0x70);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar5 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar4 = &stack0xffffffffffffffb0 + -extraout_x8;
  FUN_10049d8bc(puVar4,param_2[2],param_2[3],lVar3,*(undefined8 *)(lVar6 + 0x78));
  lVar6 = *(long *)(lVar3 + -8);
  pcVar7 = *(code **)(lVar6 + 0x30);
  puVar2 = puVar4;
  (*pcVar7)(puVar4,1,lVar3);
  if ((int)puVar2 == 1) {
    FUN_10048b754(param_1);
    puVar2 = puVar4;
    (*pcVar7)(puVar4,1,lVar3);
    if ((int)puVar2 != 1) {
      (**(code **)(lVar5 + 8))(puVar4,CONCAT71(extraout_var,OVar1.value));
    }
  }
  else {
    (**(code **)(lVar6 + 0x20))(param_1,puVar4,lVar3);
  }
  return;
}

