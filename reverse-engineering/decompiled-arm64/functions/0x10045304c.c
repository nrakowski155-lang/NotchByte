// rea decompile_all
// name: FUN_10045304c
// address: 0x10045304c
// body: available
// range: 0x10045304c-0x1004531db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10045304c(undefined8 param_1,long *param_2,char param_3,undefined8 *param_4,
                    undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  code *unaff_x26;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_58 [8];
  
  local_90 = auStack_a0;
  plVar4 = (long *)*param_4;
  if (((plVar4 == param_2) && (*(char *)(param_4 + 1) == param_3)) &&
     ((*(byte *)(param_4 + 7) & 1) == 0)) {
    uVar1 = param_4[5];
    local_98 = param_4[6];
    uVar2 = param_4[3];
    uVar3 = param_4[4];
    uVar8 = param_4[2];
    local_b0 = param_5;
    uStack_a8 = param_6;
    local_88 = uVar8;
    uStack_80 = uVar2;
    local_78 = uVar3;
    uStack_70 = uVar1;
    local_68 = local_98;
    _swift_unknownObjectRetain(uVar8);
    puVar6 = &DAT_100776cf0;
    FUN_1001be828(&DAT_100776cf0);
    puVar7 = puVar6;
    FUN_100431eec();
    unaff_x26 = FUN_1004564cc;
    FUN_1004345c0(FUN_1004564cc,auStack_c0,&DAT_100738cb0,param_5,puVar6,puVar7,
                  PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,local_58);
    _swift_unknownObjectRelease(uVar8,uVar2,uVar3,uVar1,local_98,0);
  }
  else {
    FUN_100457fcc(plVar4,*(char *)(param_4 + 1),0xd000000000000013,0x80000001005aa230,0x48);
    plVar5 = plVar4;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
    *plVar5 = (long)plVar4;
    _swift_willThrow();
  }
  return unaff_x26;
}

