// rea decompile_all
// name: FUN_10022a95c
// address: 0x10022a95c
// body: available
// range: 0x10022a95c-0x10022aacb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022a95c(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  long unaff_x20;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lVar5;
  
  local_78 = *(undefined8 *)(param_2 + 0x10);
  uStack_70 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = 0xff;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness();
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,OVar3.value);
  lVar9 = *(long *)(lVar5 + -8);
  puVar13 = auStack_80 + -(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = *(long *)(lVar4 + -8);
  uVar7 = *(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)puVar13 - uVar7;
  lVar8 = (lVar12 - uVar7) - uVar7;
  (**(code **)(lVar9 + 0x10))(puVar13,unaff_x20 + *(int *)(param_2 + 0x28),lVar5);
  puVar6 = puVar13;
  (**(code **)(lVar11 + 0x30))(puVar13,1,lVar4);
  if ((int)puVar6 == 1) {
    (**(code **)(lVar9 + 8))(puVar13,lVar5);
    FUN_10022aacc(local_68,param_2);
  }
  else {
    pcVar10 = *(code **)(lVar11 + 0x20);
    (*pcVar10)(lVar8,puVar13,lVar4);
    uVar2 = uStack_70;
    uVar1 = local_78;
    Swift::Collection::_get_startIndex();
    (*pcVar10)(lVar12,lVar8,lVar4);
    FUN_10022a8a8(local_68,lVar12 - uVar7,lVar12,uVar1,uVar2);
  }
  return;
}

