// rea decompile_all
// name: FUN_100434f10
// address: 0x100434f10
// body: available
// range: 0x100434f10-0x100435127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100434f10(undefined8 *param_1,undefined8 param_2,long *param_3,char param_4,
                  undefined8 *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 local_b0 [80];
  
  plVar5 = (long *)*param_5;
  if (((plVar5 == param_3) && (*(char *)(param_5 + 1) == param_4)) &&
     ((*(byte *)(param_5 + 7) & 1) == 0)) {
    uVar1 = param_5[5];
    uVar3 = param_5[6];
    uVar2 = param_5[3];
    uVar4 = param_5[4];
    uVar8 = param_5[2];
    puVar7 = &DAT_100738f90;
    _swift_allocObject(&DAT_100738f90,0x20,7);
    *(undefined8 *)(puVar7 + 0x10) = param_6;
    *(undefined8 *)(puVar7 + 0x18) = param_7;
    _swift_unknownObjectRetain(uVar8,uVar2,uVar4,uVar1,uVar3,0);
    _swift_unknownObjectRetain(uVar8);
    FUN_1001be828();
    FUN_1001d5f9c(&DAT_100776cf0);
    Swift::Result::typeMetadataAccessor();
    FUN_10043698c();
    (extension_Swift)::Swift::LazySequenceProtocol::_map();
    _swift_release(puVar7);
    _swift_unknownObjectRelease(uVar8,uVar2,uVar4,uVar1,uVar3,0);
    _swift_unknownObjectRelease(uVar8,uVar2,uVar4,uVar1,uVar3,0);
    thunk_FUN_10042f238(&local_e8,local_b0,param_6);
    param_1[1] = uStack_e0;
    *param_1 = local_e8;
    param_1[3] = uStack_d0;
    param_1[2] = local_d8;
    param_1[5] = uStack_c0;
    param_1[4] = local_c8;
    param_1[6] = local_b8;
  }
  else {
    FUN_100457fcc(plVar5,*(char *)(param_5 + 1),0xd000000000000013,0x80000001005beaf0,0xd0);
    plVar6 = plVar5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  return;
}

