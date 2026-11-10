// rea decompile_all
// name: FUN_10037ede8
// address: 0x10037ede8
// body: available
// range: 0x10037ede8-0x10037f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010037ef30) */
/* WARNING: Removing unreachable block (ram,0x00010037ef38) */

void FUN_10037ede8(long *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long unaff_x21;
  undefined8 uVar16;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 *local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  undefined8 *local_160;
  undefined8 *puStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  long lStack_120;
  undefined8 local_118;
  undefined8 *local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  undefined1 auStack_c8 [64];
  long local_88;
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    lVar4 = param_2[5];
    uVar16 = param_2[6];
    lVar14 = lVar4;
    local_138 = uVar1;
    uStack_130 = uVar3;
    local_128 = uVar2;
    lStack_120 = lVar4;
    local_118 = uVar16;
    _swift_unknownObjectRetain(uVar1,uVar3,uVar2,lVar4,uVar16,0);
    _swift_unknownObjectRetain(uVar1);
    puVar7 = &local_138;
    lVar10 = 0;
    lVar12 = 2;
    FUN_100389088();
    if (unaff_x21 == 0) {
      puVar8 = &local_138;
      lVar15 = lVar14;
      FUN_1003891a4(puVar8,1,2);
      puVar9 = &local_138;
      lVar11 = 2;
      lVar13 = 2;
      FUN_100389348();
      local_180 = puVar7;
      lStack_178 = lVar10;
      local_170 = lVar12;
      lStack_168 = lVar14;
      local_160 = puVar8;
      puStack_158 = puVar9;
      local_150 = lVar11;
      lStack_148 = lVar13;
      local_140 = lVar15;
      local_110 = puVar7;
      lStack_108 = lVar10;
      local_100 = lVar12;
      lStack_f8 = lVar14;
      local_f0 = puVar8;
      puStack_e8 = puVar9;
      local_e0 = lVar11;
      lStack_d8 = lVar13;
      local_d0 = lVar15;
      FUN_10037f808(&local_180);
      FUN_10037f84c(&local_110);
      FUN_10042f644(auStack_c8);
      FUN_100266ef4(auStack_c8);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_138);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,lVar4,uVar16,0);
        local_190 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        FUN_10037f84c(&local_1d0);
        param_1[1] = lStack_178;
        *param_1 = (long)local_180;
        param_1[3] = lStack_168;
        param_1[2] = local_170;
        param_1[5] = (long)puStack_158;
        param_1[4] = (long)local_160;
        param_1[7] = lStack_148;
        param_1[6] = local_150;
        param_1[8] = local_140;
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
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,lVar4,uVar16,0);
      FUN_10037f84c(&local_180);
      _swift_unknownObjectRelease(local_138);
    }
    else {
      _swift_unknownObjectRelease(local_138);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,lVar4,uVar16,0);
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
  local_d0 = 0;
  puStack_e8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  lStack_d8 = 0;
  local_e0 = 0;
  lStack_108 = 0;
  local_110 = (undefined8 *)0x0;
  lStack_f8 = 0;
  local_100 = 0;
  FUN_10037f84c(&local_110);
  return;
}

