// rea decompile_all
// name: FUN_1003994a8
// address: 0x1003994a8
// body: available
// range: 0x1003994a8-0x100399787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003995fc) */

void FUN_1003994a8(long *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  long **pplVar6;
  long **pplVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long unaff_x21;
  undefined8 uVar16;
  long **local_138;
  long lStack_130;
  ulong local_128;
  long lStack_120;
  byte local_118;
  undefined7 uStack_117;
  long **pplStack_110;
  long *local_108;
  ulong uStack_100;
  long local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [64];
  long local_88;
  
  plVar4 = (long *)*param_2;
  if (((plVar4 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    plVar4 = (long *)param_2[2];
    uVar2 = param_2[3];
    uVar1 = param_2[4];
    lVar3 = param_2[5];
    uVar16 = param_2[6];
    lVar14 = lVar3;
    local_f0 = plVar4;
    uStack_e8 = uVar2;
    local_e0 = uVar1;
    lStack_d8 = lVar3;
    local_d0 = uVar16;
    _swift_unknownObjectRetain(plVar4,uVar2,uVar1,lVar3,uVar16,0);
    plVar11 = plVar4;
    _swift_unknownObjectRetain();
    FUN_10043aef8();
    lVar10 = *plVar11;
    uVar12 = (ulong)*(byte *)(plVar11 + 1);
    pplVar5 = &local_f0;
    FUN_1003cbca0();
    if (unaff_x21 == 0) {
      pplVar6 = pplVar5;
      FUN_10043aeb0();
      pplVar7 = &local_f0;
      lVar15 = 0;
      FUN_100398bc0(pplVar7,*pplVar6,*(undefined1 *)(pplVar6 + 1));
      pplVar6 = pplVar7;
      FUN_10043af10();
      plVar11 = *pplVar6;
      uVar13 = (ulong)*(byte *)(pplVar6 + 1);
      pplVar6 = &local_f0;
      FUN_1003cbcb4();
      local_118 = (byte)pplVar7 & 1;
      local_138 = pplVar5;
      lStack_130 = lVar10;
      local_128 = uVar12;
      lStack_120 = lVar14;
      pplStack_110 = pplVar6;
      local_108 = plVar11;
      uStack_100 = uVar13;
      local_f8 = lVar15;
      FUN_10042f644(auStack_c8);
      FUN_10019abfc(auStack_c8,FUN_100266f44);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(plVar4,uVar2,uVar1,lVar3,uVar16,0);
        FUN_100266cbc(param_2);
        param_1[5] = (long)pplStack_110;
        param_1[4] = CONCAT71(uStack_117,local_118);
        param_1[7] = uStack_100;
        param_1[6] = (long)local_108;
        param_1[8] = local_f8;
        param_1[1] = lStack_130;
        *param_1 = (long)local_138;
        param_1[3] = lStack_120;
        param_1[2] = local_128;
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
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,lVar3,uVar16,0);
      FUN_100341570(&local_138);
      _swift_unknownObjectRelease(local_f0);
    }
    else {
      _swift_unknownObjectRelease(local_f0);
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,lVar3,uVar16,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar11 = plVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar11,0,0);
    *plVar11 = (long)plVar4;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

