// rea decompile_all
// name: FUN_100422694
// address: 0x100422694
// body: available
// range: 0x100422694-0x100422953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100422694(long param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long extraout_x8;
  undefined8 uVar9;
  long extraout_x12;
  long unaff_x21;
  long lVar10;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [64];
  long local_88;
  
  lVar4 = 0;
  FUN_1004220ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar10 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x2c));
  puVar7[4] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  puVar7 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x30));
  puVar7[4] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    local_f8 = param_2[4];
    uVar3 = param_2[5];
    uVar9 = param_2[6];
    local_f0 = uVar1;
    uStack_e8 = uVar2;
    local_e0 = local_f8;
    uStack_d8 = uVar3;
    local_d0 = uVar9;
    _swift_unknownObjectRetain_n(uVar1,2);
    FUN_100422954(lVar10,&local_f0);
    if (unaff_x21 == 0) {
      local_110 = uVar1;
      uStack_108 = uVar2;
      local_100 = uVar3;
      FUN_10042f644(auStack_c8);
      FUN_100266ef4(auStack_c8);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(local_110,uStack_108,local_f8,local_100,uVar9,0);
        FUN_100014e4c(lVar10,lVar10 - extraout_x12,FUN_1004220ac);
        FUN_100266cbc(param_2);
        FUN_100014e4c(lVar10 - extraout_x12,param_1,FUN_1004220ac);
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
      _swift_unknownObjectRelease(local_110,uStack_108,local_f8,local_100,uVar9,0);
      FUN_100014e90(lVar10,FUN_1004220ac);
      _swift_unknownObjectRelease(local_f0);
    }
    else {
      _swift_unknownObjectRelease(local_f0);
      _swift_unknownObjectRelease(uVar1,uVar2,local_f8,uVar3,uVar9,0);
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

