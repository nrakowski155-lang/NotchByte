// rea decompile_all
// name: FUN_1003541fc
// address: 0x1003541fc
// body: available
// range: 0x1003541fc-0x100354493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010035430c) */

void FUN_1003541fc(long *param_1,undefined8 *param_2,long *param_3,char param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long **pplVar6;
  long **pplVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long unaff_x21;
  undefined8 uVar15;
  long **local_170;
  long lStack_168;
  ulong local_160;
  long lStack_158;
  long **local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long **local_130;
  long lStack_128;
  ulong local_120;
  long lStack_118;
  long **local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [64];
  long local_88;
  
  plVar4 = (long *)*param_2;
  if (((plVar4 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    plVar4 = (long *)param_2[2];
    uVar2 = param_2[3];
    uVar1 = param_2[4];
    uVar3 = param_2[5];
    uVar15 = param_2[6];
    plVar5 = plVar4;
    local_f0 = plVar4;
    uStack_e8 = uVar2;
    local_e0 = uVar1;
    uStack_d8 = uVar3;
    local_d0 = uVar15;
    _swift_unknownObjectRetain_n(plVar4,2);
    FUN_10043aef8();
    lVar10 = *plVar5;
    uVar12 = (ulong)*(byte *)(plVar5 + 1);
    pplVar6 = &local_f0;
    FUN_1003cbca0();
    if (unaff_x21 == 0) {
      pplVar7 = &local_f0;
      lVar11 = 0;
      lVar13 = 2;
      lVar14 = param_5;
      FUN_100353114();
      local_170 = pplVar6;
      lStack_168 = lVar10;
      local_160 = uVar12;
      lStack_158 = param_5;
      local_150 = pplVar7;
      lStack_148 = lVar11;
      local_140 = lVar13;
      lStack_138 = lVar14;
      local_130 = pplVar6;
      lStack_128 = lVar10;
      local_120 = uVar12;
      lStack_118 = param_5;
      local_110 = pplVar7;
      lStack_108 = lVar11;
      local_100 = lVar13;
      lStack_f8 = lVar14;
      FUN_10026ac84(&local_170);
      FUN_10026ac50(&local_130);
      FUN_10042f644(auStack_c8);
      FUN_100266ef4(auStack_c8);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar15,0);
        FUN_100266cbc(param_2);
        param_1[1] = lStack_168;
        *param_1 = (long)local_170;
        param_1[3] = lStack_158;
        param_1[2] = local_160;
        param_1[5] = lStack_148;
        param_1[4] = (long)local_150;
        param_1[7] = lStack_138;
        param_1[6] = local_140;
        return;
      }
      puVar8 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar9 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar8;
      _swift_willThrow();
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar15,0);
      FUN_10026ac50(&local_170);
      _swift_unknownObjectRelease(local_f0);
    }
    else {
      _swift_unknownObjectRelease(local_f0);
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar15,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar5 = plVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
    *plVar5 = (long)plVar4;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

