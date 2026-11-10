// rea decompile_all
// name: FUN_10035134c
// address: 0x10035134c
// body: available
// range: 0x10035134c-0x1003515d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010035146c) */

void FUN_10035134c(long *param_1,undefined8 *param_2,long *param_3,char param_4,code *param_5,
                  code *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long **pplVar5;
  long **pplVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  long *plVar12;
  long unaff_x21;
  undefined8 uVar13;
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
    uVar13 = param_2[6];
    plVar12 = plVar4;
    pcVar11 = param_5;
    local_f0 = plVar4;
    uStack_e8 = uVar2;
    local_e0 = uVar1;
    uStack_d8 = uVar3;
    local_d0 = uVar13;
    _swift_unknownObjectRetain_n(plVar4,2);
    FUN_10043aef8();
    lVar9 = *plVar12;
    uVar10 = (ulong)*(byte *)(plVar12 + 1);
    pplVar5 = &local_f0;
    (*param_5)();
    if (unaff_x21 == 0) {
      pplVar6 = pplVar5;
      FUN_10043af58();
      plVar12 = *pplVar6;
      (*param_6)(plVar12,*(undefined1 *)(pplVar6 + 1),&local_f0);
      FUN_10042f644(auStack_c8);
      FUN_100266ef4(auStack_c8);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar13,0);
        FUN_100266cbc(param_2);
        *param_1 = (long)pplVar5;
        param_1[1] = lVar9;
        param_1[2] = uVar10;
        param_1[3] = (long)pcVar11;
        param_1[4] = (long)plVar12;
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
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar13,0);
      _swift_bridgeObjectRelease(plVar12);
      _swift_unknownObjectRelease(pplVar5);
      _swift_unknownObjectRelease(local_f0);
    }
    else {
      _swift_unknownObjectRelease(local_f0);
      _swift_unknownObjectRelease(plVar4,uVar2,uVar1,uVar3,uVar13,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar12 = plVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar12,0,0);
    *plVar12 = (long)plVar4;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

