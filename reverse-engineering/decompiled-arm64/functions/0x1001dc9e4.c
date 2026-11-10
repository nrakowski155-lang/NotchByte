// rea decompile_all
// name: FUN_1001dc9e4
// address: 0x1001dc9e4
// body: available
// range: 0x1001dc9e4-0x1001dcc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001dc9e4(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  local_70 = *(long *)(param_4 + -8);
  uVar9 = *(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = auStack_a0 + -uVar9;
  local_98 = (long)local_90 - uVar9;
  local_78 = *(long *)(param_3 + -8);
  uVar9 = *(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = local_98 - uVar9;
  lVar13 = lVar12 - uVar9;
  lVar6 = 0xff;
  local_88 = param_5;
  local_80 = param_6;
  local_68 = param_2;
  FUN_1001dcc58(0xff,param_3,param_4);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,0,0);
  lVar14 = lVar13 - (*(long *)(*(long *)(lVar7 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)*(int *)(lVar7 + 0x30);
  lVar10 = *(long *)(lVar6 + -8);
  pcVar15 = *(code **)(lVar10 + 0x10);
  (*pcVar15)(lVar14,param_1,lVar6);
  (*pcVar15)(lVar14 + lVar11,local_68,lVar6);
  lVar8 = lVar14;
  _swift_getEnumCaseMultiPayload(lVar14,lVar6);
  lVar7 = lVar14 + lVar11;
  _swift_getEnumCaseMultiPayload(lVar7,lVar6);
  lVar4 = local_70;
  lVar3 = local_78;
  lVar1 = local_98;
  if ((int)lVar8 == 1) {
    if ((int)lVar7 == 1) {
      pcVar15 = *(code **)(local_70 + 0x20);
      (*pcVar15)(local_98,lVar14,param_4);
      puVar2 = local_90;
      (*pcVar15)(local_90,lVar14 + lVar11,param_4);
      bVar5 = Swift::Equatable::___infix(lVar1,puVar2,param_4,local_80);
      pcVar15 = *(code **)(lVar4 + 8);
      (*pcVar15)(puVar2,param_4);
      (*pcVar15)(lVar1,param_4);
      return bVar5;
    }
    (**(code **)(lVar10 + 8))(lVar14 + lVar11,lVar6);
    pcVar15 = *(code **)(local_70 + 8);
    param_3 = param_4;
  }
  else {
    if ((int)lVar7 != 1) {
      pcVar15 = *(code **)(local_78 + 0x20);
      (*pcVar15)(lVar13,lVar14,param_3);
      (*pcVar15)(lVar12,lVar14 + lVar11,param_3);
      bVar5 = Swift::Equatable::___infix(lVar13,lVar12,param_3,local_88);
      pcVar15 = *(code **)(lVar3 + 8);
      (*pcVar15)(lVar12,param_3);
      (*pcVar15)(lVar13,param_3);
      return bVar5;
    }
    (**(code **)(lVar10 + 8))(lVar14 + lVar11,lVar6);
    pcVar15 = *(code **)(local_78 + 8);
  }
  (*pcVar15)(lVar14,param_3);
  return false;
}

