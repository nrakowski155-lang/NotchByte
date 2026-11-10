// rea decompile_all
// name: FUN_1002587e4
// address: 0x1002587e4
// body: available
// range: 0x1002587e4-0x1002589ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002587e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9
                  ,undefined8 param_10)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar3;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar4;
  long unaff_x20;
  long unaff_x21;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long alStack_f0 [2];
  undefined1 auStack_e0 [8];
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 auStack_b0 [24];
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  long lStack_68;
  long lVar2;
  
  local_d8 = *(long *)(param_5 + -8);
  local_d0 = param_1;
  local_c8 = param_6;
  local_c0 = param_8;
  local_b8 = param_9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  puVar5 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,OVar1.value);
  lVar8 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = (long)puVar5 - extraout_x8_00;
  (**(code **)(lVar8 + 0x10))(lVar6,param_4,lVar2);
  lVar7 = *(long *)(param_7 + -8);
  lVar3 = lVar6;
  (**(code **)(lVar7 + 0x30))(lVar6,1,param_7);
  if ((int)lVar3 == 1) {
    (**(code **)(lVar8 + 8))(lVar6,lVar2);
    FUN_10009c0cc(unaff_x20 + 0x140,auStack_88);
  }
  else {
    uStack_90 = param_10;
    local_98 = param_7;
    FUN_10003c408(auStack_b0);
    (**(code **)(lVar7 + 0x20))();
    FUN_10009c110(auStack_b0,auStack_88);
  }
  FUN_10003655c(auStack_88,local_70);
  pcVar4 = *(code **)(lStack_68 + 0x20);
  *(long *)(lVar6 + -0x10) = lStack_68;
  lVar3 = param_5;
  (*pcVar4)(puVar5,param_2,param_5,param_5,local_c8,local_c0,local_b8,local_70);
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease();
    FUN_1000863a4(param_2,lVar3);
    (**(code **)(local_d8 + 0x20))(local_d0,puVar5,param_5);
  }
  FUN_100009f08(auStack_88);
  return;
}

