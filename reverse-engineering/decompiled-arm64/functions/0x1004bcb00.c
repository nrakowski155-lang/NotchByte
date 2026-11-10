// rea decompile_all
// name: FUN_1004bcb00
// address: 0x1004bcb00
// body: available
// range: 0x1004bcb00-0x1004bcfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bcb00(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  Component CVar2;
  int iVar3;
  undefined7 extraout_var;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long extraout_x8;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar4;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar13 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar11 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar13 + 0x10))(puVar11,param_2,lVar4);
  puVar5 = puVar11;
  (**(code **)(lVar13 + 0x58))(puVar11,lVar4);
  iVar3 = (int)puVar5;
  if (iVar3 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
     ) {
    puVar8 = &DAT_10077a780;
    FUN_1001be828();
    lVar15 = *(long *)(lVar13 + 0x48);
    bVar1 = *(byte *)(lVar13 + 0x50);
    _swift_allocObject();
    *(undefined8 *)(puVar8 + 0x18) = 0xc;
    *(undefined8 *)(puVar8 + 0x10) = 6;
    puVar7 = puVar8 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
    pcVar14 = *(code **)(lVar13 + 0x68);
    (*pcVar14)(puVar7,puVar5,lVar4);
    (*pcVar14)(puVar7 + lVar15,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
               ,lVar4);
    (*pcVar14)(puVar7 + lVar15 * 2,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
               ,lVar4);
    (*pcVar14)(puVar7 + lVar15 * 3,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
               ,lVar4);
    lVar13 = lVar15 << 2;
LAB_1004bcc40:
    (*pcVar14)(puVar7 + lVar13,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
               ,lVar4);
    uVar9 = *(undefined4 *)
             PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    puVar6 = puVar7 + lVar13 + lVar15;
  }
  else if (iVar3 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
          ) {
    puVar8 = &DAT_10077a780;
    FUN_1001be828();
    lVar15 = *(long *)(lVar13 + 0x48);
    bVar1 = *(byte *)(lVar13 + 0x50);
    lVar16 = lVar15 * 4;
    _swift_allocObject();
    *(undefined8 *)(puVar8 + 0x18) = 10;
    *(undefined8 *)(puVar8 + 0x10) = 5;
    puVar7 = puVar8 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
    pcVar14 = *(code **)(lVar13 + 0x68);
    (*pcVar14)(puVar7,puVar5,lVar4);
    (*pcVar14)(puVar7 + lVar15,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
               ,lVar4);
    (*pcVar14)(puVar7 + lVar15 * 2,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
               ,lVar4);
    uVar9 = *(undefined4 *)
             PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    puVar6 = puVar7 + lVar15 * 3;
LAB_1004bcd24:
    (*pcVar14)(puVar6,uVar9,lVar4);
    uVar9 = *(undefined4 *)
             PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    puVar6 = puVar7 + lVar16;
  }
  else {
    if (iVar3 == *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
       ) {
      puVar8 = &DAT_10077a780;
      FUN_1001be828();
      lVar15 = *(long *)(lVar13 + 0x48);
      bVar1 = *(byte *)(lVar13 + 0x50);
      _swift_allocObject();
      *(undefined8 *)(puVar8 + 0x18) = 8;
      *(undefined8 *)(puVar8 + 0x10) = 4;
      puVar7 = puVar8 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
      pcVar14 = *(code **)(lVar13 + 0x68);
      (*pcVar14)(puVar7,puVar5,lVar4);
      (*pcVar14)(puVar7 + lVar15,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
                 ,lVar4);
      lVar13 = lVar15 << 1;
      goto LAB_1004bcc40;
    }
    if (iVar3 == *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
       ) {
      puVar8 = &DAT_10077a780;
      FUN_1001be828();
      lVar15 = *(long *)(lVar13 + 0x48);
      bVar1 = *(byte *)(lVar13 + 0x50);
      lVar16 = lVar15 * 2;
      _swift_allocObject();
      *(undefined8 *)(puVar8 + 0x18) = 6;
      *(undefined8 *)(puVar8 + 0x10) = 3;
      puVar7 = puVar8 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
      pcVar14 = *(code **)(lVar13 + 0x68);
      (*pcVar14)(puVar7,puVar5,lVar4);
      uVar9 = *(undefined4 *)
               PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
      ;
      puVar6 = puVar7 + lVar15;
      goto LAB_1004bcd24;
    }
    if (iVar3 != *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
       ) {
      if (iVar3 != *(int *)
                    PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
         ) {
        FUN_100009368();
        lVar15 = 0;
        FUN_1004c74cc();
        (**(code **)(*(long *)(lVar15 + -8) + 0x38))(param_1,0,1,lVar15);
        (**(code **)(lVar13 + 8))(puVar11,lVar4);
        return;
      }
      puVar8 = &DAT_10077a780;
      FUN_1001be828();
      uVar12 = (ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
               ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff);
      _swift_allocObject();
      *(undefined8 *)(puVar8 + 0x18) = 2;
      *(undefined8 *)(puVar8 + 0x10) = 1;
      (**(code **)(lVar13 + 0x68))(puVar8 + uVar12,puVar5,lVar4);
      FUN_1004bc65c(param_1,puVar8);
      _swift_setDeallocating(puVar8);
      uVar10 = *(undefined8 *)(puVar8 + 0x10);
      puVar7 = puVar8 + uVar12;
      goto LAB_1004bcd60;
    }
    puVar8 = &DAT_10077a780;
    FUN_1001be828();
    lVar15 = *(long *)(lVar13 + 0x48);
    bVar1 = *(byte *)(lVar13 + 0x50);
    _swift_allocObject();
    *(undefined8 *)(puVar8 + 0x18) = 4;
    *(undefined8 *)(puVar8 + 0x10) = 2;
    puVar7 = puVar8 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
    pcVar14 = *(code **)(lVar13 + 0x68);
    (*pcVar14)(puVar7,puVar5,lVar4);
    uVar9 = *(undefined4 *)
             PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    puVar6 = puVar7 + lVar15;
  }
  (*pcVar14)(puVar6,uVar9,lVar4);
  FUN_1004bc65c(param_1,puVar8);
  _swift_setDeallocating(puVar8);
  uVar10 = *(undefined8 *)(puVar8 + 0x10);
LAB_1004bcd60:
  _swift_arrayDestroy(puVar7,uVar10,lVar4);
  _swift_deallocClassInstance(puVar8,0x20,7);
  return;
}

