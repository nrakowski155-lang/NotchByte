// rea decompile_all
// name: FUN_10041804c
// address: 0x10041804c
// body: available
// range: 0x10041804c-0x10041827b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041804c(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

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
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [64];
  long local_80;
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar9 = param_2[6];
    local_e8 = uVar1;
    uStack_e0 = uVar3;
    local_d8 = uVar2;
    uStack_d0 = uVar4;
    local_c8 = uVar9;
    _swift_unknownObjectRetain_n(uVar1,2);
    FUN_1004194f0(&local_128,&local_e8);
    if (unaff_x21 == 0) {
      FUN_10042f644(auStack_c0);
      FUN_100266ef4(auStack_c0);
      if (local_80 == 0) {
        _swift_unknownObjectRelease(local_e8);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
        param_1[1] = uStack_120;
        *param_1 = local_128;
        param_1[3] = uStack_110;
        param_1[2] = local_118;
        param_1[5] = uStack_100;
        param_1[4] = local_108;
        param_1[7] = uStack_f0;
        param_1[6] = local_f8;
      }
      else {
        puVar7 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar8 = puVar7;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = puVar7;
        _swift_willThrow();
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
        uStack_168 = uStack_120;
        local_170 = local_128;
        uStack_158 = uStack_110;
        uStack_160 = local_118;
        uStack_148 = uStack_100;
        local_150 = local_108;
        uStack_138 = uStack_f0;
        uStack_140 = local_f8;
        FUN_10026ac50(&local_170);
        _swift_unknownObjectRelease(local_e8);
      }
    }
    else {
      _swift_unknownObjectRelease(local_e8);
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
  return;
}

