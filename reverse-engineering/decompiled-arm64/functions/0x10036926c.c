// rea decompile_all
// name: FUN_10036926c
// address: 0x10036926c
// body: available
// range: 0x10036926c-0x1003694bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036926c(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4,code *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long unaff_x21;
  undefined8 uVar9;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [64];
  long local_90;
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar9 = param_2[6];
    local_f8 = uVar1;
    uStack_f0 = uVar3;
    local_e8 = uVar2;
    uStack_e0 = uVar4;
    local_d8 = uVar9;
    _swift_unknownObjectRetain_n(uVar1,2);
    (*param_5)(&local_158,&local_f8);
    if (unaff_x21 == 0) {
      FUN_10042f644(auStack_d0);
      FUN_100266ef4(auStack_d0);
      if (local_90 == 0) {
        _swift_unknownObjectRelease(local_f8);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
        FUN_100266cbc(param_2);
        param_1[5] = uStack_130;
        param_1[4] = local_138;
        param_1[7] = uStack_120;
        param_1[6] = uStack_128;
        param_1[9] = uStack_110;
        param_1[8] = local_118;
        param_1[0xb] = uStack_100;
        param_1[10] = uStack_108;
        param_1[1] = uStack_150;
        *param_1 = local_158;
        param_1[3] = uStack_140;
        param_1[2] = local_148;
        return;
      }
      puVar7 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar8 = puVar7;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar7;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
      uStack_198 = uStack_130;
      local_1a0 = local_138;
      uStack_188 = uStack_120;
      uStack_190 = uStack_128;
      uStack_178 = uStack_110;
      local_180 = local_118;
      uStack_168 = uStack_100;
      uStack_170 = uStack_108;
      uStack_1b8 = uStack_150;
      local_1c0 = local_158;
      uStack_1a8 = uStack_140;
      uStack_1b0 = local_148;
      FUN_1003419f8(&local_1c0);
      _swift_unknownObjectRelease(local_f8);
    }
    else {
      _swift_unknownObjectRelease(local_f8);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

