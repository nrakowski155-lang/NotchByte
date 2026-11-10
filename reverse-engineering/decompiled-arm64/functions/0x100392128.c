// rea decompile_all
// name: FUN_100392128
// address: 0x100392128
// body: available
// range: 0x100392128-0x10039239b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100392244) */

undefined1  [16] FUN_100392128(undefined8 *param_1,long *param_2,char param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long unaff_x21;
  undefined8 *unaff_x23;
  undefined8 *puVar10;
  undefined8 *unaff_x28;
  undefined1 auVar11 [16];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 *local_c8;
  undefined1 auStack_c0 [64];
  long local_80;
  
  plVar5 = (long *)*param_1;
  if (((plVar5 == param_2) && (*(char *)(param_1 + 1) == param_3)) &&
     ((*(byte *)(param_1 + 7) & 1) == 0)) {
    uVar1 = param_1[2];
    uVar3 = param_1[3];
    uVar2 = param_1[4];
    uVar4 = param_1[5];
    puVar10 = (undefined8 *)param_1[6];
    local_e8 = uVar1;
    uStack_e0 = uVar3;
    local_d8 = uVar2;
    uStack_d0 = uVar4;
    local_c8 = puVar10;
    _swift_unknownObjectRetain(uVar1,uVar3,uVar2,uVar4,puVar10,0);
    _swift_unknownObjectRetain(uVar1);
    puVar7 = &local_e8;
    FUN_100389520(puVar7,0,2);
    if (unaff_x21 == 0) {
      unaff_x23 = &local_e8;
      FUN_100389520(unaff_x23,1,2);
      FUN_10042f644(auStack_c0);
      FUN_100266ef4(auStack_c0);
      if (local_80 == 0) {
        _swift_unknownObjectRelease(local_e8);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,puVar10,0);
        FUN_100266cbc(param_1);
        goto LAB_10039227c;
      }
      puVar8 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar9 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar8;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,puVar10,0);
      _swift_bridgeObjectRelease(unaff_x23);
      _swift_bridgeObjectRelease(puVar7);
      _swift_unknownObjectRelease(local_e8);
    }
    else {
      _swift_unknownObjectRelease(local_e8);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,puVar10,0);
      unaff_x23 = puVar10;
      puVar7 = unaff_x28;
    }
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_1 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
    puVar7 = unaff_x28;
  }
  FUN_100266cbc(param_1);
LAB_10039227c:
  auVar11._8_8_ = unaff_x23;
  auVar11._0_8_ = puVar7;
  return auVar11;
}

