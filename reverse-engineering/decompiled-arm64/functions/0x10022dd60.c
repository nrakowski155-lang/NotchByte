// rea decompile_all
// name: FUN_10022dd60
// address: 0x10022dd60
// body: available
// range: 0x10022dd60-0x10022dfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10022dd60(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,long param_6,long param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_b0 [8];
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  code *pcStack_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  
  local_a0 = *(long *)(param_6 + -8);
  puVar6 = auStack_b0 + -(*(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_98 = *(long *)(param_7 + -8);
  uVar4 = *(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_70 = (long)puVar6 - uVar4;
  lVar9 = local_70 - uVar4;
  lVar8 = lVar9 - uVar4;
  local_80 = lVar8 - uVar4;
  lVar10 = local_80 - uVar4;
  local_90 = param_5;
  pcStack_88 = param_4;
  local_78 = param_3;
  local_68 = param_2;
  bVar3 = Swift::Equatable::___infix();
  if (bVar3) {
    bVar3 = true;
  }
  else {
    local_a8 = param_9;
    Swift::AdditiveArithmetic::__infix(puVar6);
    pcVar7 = pcStack_88;
    (*pcStack_88)(lVar10,puVar6);
    (**(code **)(local_a0 + 8))(puVar6,param_6);
    (*pcVar7)(lVar8);
    (*pcVar7)(lVar9,param_1);
    lVar2 = local_80;
    lVar1 = local_a8;
    uVar5 = *(undefined8 *)(*(long *)(local_a8 + 0x18) + 8);
    Swift::_max(local_80,lVar8,lVar9,param_7,uVar5);
    pcVar7 = *(code **)(local_98 + 8);
    (*pcVar7)(lVar9,param_7);
    (*pcVar7)(lVar8,param_7);
    Swift::Numeric::__infix
              (lVar8,lVar2,local_78,param_7,*(undefined8 *)(*(long *)(lVar1 + 0x10) + 8));
    lVar9 = local_70;
    Swift::_max(local_70,local_68,lVar8,param_7,uVar5);
    (*pcVar7)(lVar8,param_7);
    bVar3 = Swift::FloatingPoint::get_isFinite();
    if (bVar3) {
      bVar3 = Swift::Comparable::<__infix(lVar10,lVar9,param_7,uVar5);
    }
    else {
      bVar3 = false;
    }
    (*pcVar7)(lVar9,param_7);
    (*pcVar7)(lVar2,param_7);
    (*pcVar7)(lVar10,param_7);
  }
  return bVar3;
}

