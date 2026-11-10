// rea decompile_all
// name: FUN_1001b2c50
// address: 0x1001b2c50
// body: available
// range: 0x1001b2c50-0x1001b3027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b2ffc to 0x10059b7e8 /usr/lib/swift/libswift_Concurrency.dylib::(extension_Swift)::Swift::Task::$get_value (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b2c50(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  Date to;
  undefined4 uVar5;
  Date DVar6;
  Calendar CVar7;
  TaskPriority TVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long *plVar11;
  Calendar in_x4;
  long lVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  ulong uVar16;
  code *pcVar17;
  ulong uVar18;
  code *pcVar19;
  undefined8 uVar20;
  long unaff_x22;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if (DAT_100759c98 != -1) {
    _swift_once(&DAT_100759c98,FUN_100140f90);
  }
  uVar10 = DAT_100782ca0;
  _swift_retain(DAT_100782ca0);
  FUN_10049d5a4(unaff_x22 + 0x40);
  _swift_release(uVar10);
  *(undefined8 *)(unaff_x22 + 0x18) = *(undefined8 *)(unaff_x22 + 0x48);
  *(undefined8 *)(unaff_x22 + 0x10) = *(undefined8 *)(unaff_x22 + 0x40);
  *(undefined8 *)(unaff_x22 + 0x28) = *(undefined8 *)(unaff_x22 + 0x58);
  *(undefined8 *)(unaff_x22 + 0x20) = *(undefined8 *)(unaff_x22 + 0x50);
  *(undefined8 *)(unaff_x22 + 0x38) = *(undefined8 *)(unaff_x22 + 0x68);
  *(undefined8 *)(unaff_x22 + 0x30) = *(undefined8 *)(unaff_x22 + 0x60);
  FUN_100074b38(unaff_x22 + 0x10);
  lVar12 = *(long *)(unaff_x22 + 0x30);
  if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x1001b301c);
    (*pcVar19)();
  }
  lVar1 = *(long *)(unaff_x22 + 0x90);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x98);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x88);
  lVar24 = *(long *)(unaff_x22 + 0x28);
  DVar6 = Foundation::Date::init();
  CVar7 = Foundation::Calendar::get_current(DVar6.unknown);
  Foundation::Calendar::get_current(CVar7);
  uVar5 = *(undefined4 *)
           PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
  ;
  pcVar19 = *(code **)(lVar1 + 0x68);
  (*pcVar19)(uVar10,uVar5,uVar22);
  if (SBORROW8(0,lVar24)) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x1001b3020);
    (*pcVar19)();
  }
  uVar10 = *(undefined8 *)(unaff_x22 + 0xd8);
  lVar2 = *(long *)(unaff_x22 + 0xe0);
  uVar20 = *(undefined8 *)(unaff_x22 + 200);
  uVar22 = *(undefined8 *)(unaff_x22 + 0xb0);
  lVar3 = *(long *)(unaff_x22 + 0xb8);
  uVar25 = *(undefined8 *)(unaff_x22 + 0xa8);
  lVar1 = *(long *)(unaff_x22 + 0x90);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x98);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x88);
  Foundation::Calendar::_date
            ((Component)(__int8)uVar4,-lVar24,(Date)*(undefined **)(unaff_x22 + 0x110),false,in_x4);
  pcVar13 = *(code **)(lVar1 + 8);
  (*pcVar13)(uVar4,uVar27);
  pcVar14 = *(code **)(lVar3 + 8);
  (*pcVar14)(uVar20,uVar22);
  pcVar15 = *(code **)(lVar2 + 0x30);
  CVar7.unknown = (undefined *)0x1;
  (*pcVar15)(uVar25,1,uVar10);
  if ((int)uVar25 != 1) {
    to.unknown = *(undefined **)(unaff_x22 + 0x110);
    uVar10 = *(undefined8 *)(unaff_x22 + 0xd8);
    lVar1 = *(long *)(unaff_x22 + 0xe0);
    uVar22 = *(undefined8 *)(unaff_x22 + 200);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xd0);
    DVar6.unknown = *(undefined **)(unaff_x22 + 0xa8);
    uVar20 = *(undefined8 *)(unaff_x22 + 0xb0);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x98);
    uVar27 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar23 = *(undefined8 *)(unaff_x22 + 0x88);
    Foundation::Calendar::startOfDay(DVar6,CVar7);
    (*pcVar14)(uVar25,uVar20);
    pcVar17 = *(code **)(lVar1 + 8);
    *(code **)(unaff_x22 + 0x118) = pcVar17;
    (*pcVar17)(DVar6.unknown,uVar10);
    CVar7 = Foundation::Calendar::get_current(DVar6.unknown);
    Foundation::Calendar::get_current(CVar7);
    (*pcVar19)(uVar4,uVar5,uVar23);
    Foundation::Calendar::_date((Component)(__int8)uVar4,lVar12 + 1,to,false,in_x4);
    (*pcVar13)(uVar4,uVar23);
    (*pcVar14)(uVar22,uVar20);
    CVar7.unknown = (undefined *)0x1;
    (*pcVar15)(uVar27,1,uVar10);
    if ((int)uVar27 != 1) {
      uVar10 = *(undefined8 *)(unaff_x22 + 0x100);
      uVar4 = *(undefined8 *)(unaff_x22 + 0x108);
      uVar22 = *(undefined8 *)(unaff_x22 + 0xf0);
      uVar25 = *(undefined8 *)(unaff_x22 + 0xf8);
      lVar12 = *(long *)(unaff_x22 + 0xe0);
      lVar1 = *(long *)(unaff_x22 + 0xe8);
      uVar21 = *(undefined8 *)(unaff_x22 + 0xd8);
      uVar27 = *(undefined8 *)(unaff_x22 + 0xc0);
      uVar28 = *(undefined8 *)(unaff_x22 + 0xb0);
      DVar6.unknown = *(undefined **)(unaff_x22 + 0xa0);
      uVar23 = *(undefined8 *)(unaff_x22 + 0x80);
      uVar20 = *(undefined8 *)(unaff_x22 + 0x78);
      Foundation::Calendar::startOfDay(DVar6,CVar7);
      (*pcVar14)(uVar27,uVar28);
      (*pcVar17)(DVar6.unknown,uVar21);
      TVar8 = Swift::TaskPriority::typeMetadataAccessor();
      (**(code **)(*(long *)(TVar8.unknown + -8) + 0x38))(uVar23,1,1,TVar8.unknown);
      pcVar19 = *(code **)(lVar12 + 0x10);
      (*pcVar19)(uVar25,uVar4,uVar21);
      (*pcVar19)(uVar22,uVar10,uVar21);
      uVar16 = (ulong)*(byte *)(lVar12 + 0x50);
      uVar18 = uVar16 + 0x28 & (uVar16 ^ 0xffffffffffffffff);
      uVar26 = lVar1 + uVar16 + uVar18 & (uVar16 ^ 0xffffffffffffffff);
      puVar9 = &DAT_100716d88;
      _swift_allocObject(&DAT_100716d88,uVar26 + lVar1,uVar16 | 7);
      *(undefined8 *)(puVar9 + 0x10) = 0;
      *(undefined8 *)(puVar9 + 0x18) = 0;
      *(undefined8 *)(puVar9 + 0x20) = uVar20;
      pcVar19 = *(code **)(lVar12 + 0x20);
      (*pcVar19)(puVar9 + uVar18,uVar25,uVar21);
      (*pcVar19)(puVar9 + uVar26,uVar22,uVar21);
      _swift_retain(uVar20);
      uVar10 = uVar23;
      FUN_1001b33bc(uVar23,&DAT_10076bfc8,puVar9);
      *(undefined8 *)(unaff_x22 + 0x120) = uVar10;
      FUN_1001b43c4(uVar23);
      plVar11 = (long *)(ulong)*(uint *)(PTR__get_value_100703008 + 4);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x128) = plVar11;
      FUN_1000025c4(&DAT_10076bfd0);
      *plVar11 = unaff_x22;
      plVar11[1] = (long)FUN_1001b3028;
      (extension_Swift)::Swift::Task::_get_value((undefined *)(unaff_x22 + 0x70));
      return;
    }
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x1001b3028);
    (*pcVar19)();
  }
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x1001b3024);
  (*pcVar19)();
}

