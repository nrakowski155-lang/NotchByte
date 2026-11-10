// rea decompile_all
// name: FUN_10045367c
// address: 0x10045367c
// body: available
// range: 0x10045367c-0x100453927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045367c(undefined8 *param_1,undefined8 param_2,long *param_3,char param_4,
                  undefined8 *param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_d0 [56];
  ulong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  plVar5 = (long *)*param_5;
  if (((plVar5 == param_3) && (*(char *)(param_5 + 1) == param_4)) &&
     ((*(byte *)(param_5 + 7) & 1) == 0)) {
    uVar1 = param_5[2];
    uVar3 = param_5[3];
    uVar2 = param_5[4];
    uVar4 = param_5[5];
    uVar11 = param_5[6];
    uVar7 = uVar1;
    local_98 = uVar1;
    uStack_90 = uVar3;
    local_88 = uVar2;
    uStack_80 = uVar4;
    local_78 = uVar11;
    _swift_unknownObjectRetain();
    FUN_100430484();
    if ((uVar7 & 1) == 0) {
      puVar9 = (undefined8 *)0xd00000000000002f;
      FUN_100457f58(0xd00000000000002f,0x80000001005bf190,0xd000000000000013,0x80000001005aa230,0xb8
                   );
      puVar10 = puVar9;
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
      *puVar10 = puVar9;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar11,0);
    }
    else {
      puVar8 = &DAT_10073b078;
      _swift_allocObject(&DAT_10073b078,0x20,7);
      *(undefined8 *)(puVar8 + 0x10) = param_6;
      *(undefined8 *)(puVar8 + 0x18) = param_7;
      _swift_unknownObjectRetain(uVar1);
      FUN_1001be828();
      FUN_1001d5f9c(&DAT_100776cf0);
      Swift::Result::typeMetadataAccessor();
      FUN_10043698c();
      (extension_Swift)::Swift::LazySequenceProtocol::_map();
      _swift_release(puVar8);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar11,0);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar11,0);
      thunk_FUN_10042f238(&local_108,local_d0,param_6);
      param_1[1] = uStack_100;
      *param_1 = local_108;
      param_1[3] = uStack_f0;
      param_1[2] = local_f8;
      param_1[5] = uStack_e0;
      param_1[4] = local_e8;
      param_1[6] = local_d8;
    }
  }
  else {
    FUN_100457fcc(plVar5,*(char *)(param_5 + 1),0xd000000000000013,0x80000001005aa230,0xb4);
    plVar6 = plVar5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  return;
}

