// rea decompile_all
// name: FUN_1000c0438
// address: 0x1000c0438
// body: available
// range: 0x1000c0438-0x1000c05eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c05e8 to 0x100066a24 FUN_100066a24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000c0438(void *param_1,Alignment param_2,ulong param_3,undefined *param_4,ulong param_5,
                  undefined *param_6,ulong param_7,double param_8,ulong param_9,double param_10,
                  byte param_11,undefined4 param_12,double param_13,byte param_14)

{
  bool bVar1;
  bool bVar2;
  Alignment AVar3;
  OS_os_log *pOVar4;
  void *unaff_x20;
  double dVar5;
  undefined *puVar6;
  double dVar7;
  undefined *puVar8;
  double dVar9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  AVar3.unknown = (undefined *)0xfff0000000000000;
  if ((param_3 & 1) == 0) {
    AVar3.unknown = param_2.unknown;
  }
  puVar6 = AVar3.unknown;
  if ((param_5 & 1) == 0) {
    puVar6 = param_4;
  }
  puVar8 = puVar6;
  if ((param_7 & 1) == 0) {
    puVar8 = param_6;
  }
  bVar1 = false;
  bVar2 = true;
  if ((double)AVar3.unknown <= (double)puVar6) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN((double)puVar6) && !NAN((double)puVar8)) {
      bVar1 = (double)puVar6 == (double)puVar8;
      bVar2 = (double)puVar8 <= (double)puVar6;
    }
  }
  if (!bVar2 || bVar1) {
    dVar5 = -INFINITY;
    if ((param_9 & 1) == 0) {
      dVar5 = param_8;
    }
    dVar7 = dVar5;
    if ((param_11 & 1) == 0) {
      dVar7 = param_10;
    }
    dVar9 = dVar7;
    if ((param_14 & 1) == 0) {
      dVar9 = param_13;
    }
    bVar1 = false;
    bVar2 = true;
    if (dVar5 <= dVar7) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(dVar7) && !NAN(dVar9)) {
        bVar1 = dVar7 == dVar9;
        bVar2 = dVar9 <= dVar7;
      }
    }
    if (!bVar2 || bVar1) goto LAB_1000c0554;
  }
  AVar3.unknown = param_2.unknown;
  static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
  pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar3.unknown);
  os::_os_log(AVar3.unknown,0x100000000,pOVar4,"Contradictory frame constraints specified.",0x2a,2,
              PTR___swiftEmptyArrayStorage_1007028e8);
LAB_1000c0554:
  SwiftUI::_FlexFrameLayout::_init(param_2);
  _memcpy(param_1,unaff_x20,0x108);
  *(undefined8 *)((long)param_1 + 0x150) = uStack_90;
  *(undefined8 *)((long)param_1 + 0x148) = local_98;
  *(undefined8 *)((long)param_1 + 0x160) = uStack_80;
  *(undefined8 *)((long)param_1 + 0x158) = local_88;
  *(undefined8 *)((long)param_1 + 0x170) = uStack_70;
  *(undefined8 *)((long)param_1 + 0x168) = local_78;
  *(undefined8 *)((long)param_1 + 0x110) = uStack_d0;
  *(undefined8 *)((long)param_1 + 0x108) = local_d8;
  *(undefined8 *)((long)param_1 + 0x120) = uStack_c0;
  *(undefined8 *)((long)param_1 + 0x118) = local_c8;
  *(undefined8 *)((long)param_1 + 0x130) = uStack_b0;
  *(undefined8 *)((long)param_1 + 0x128) = local_b8;
  *(undefined8 *)((long)param_1 + 0x140) = uStack_a0;
  *(undefined8 *)((long)param_1 + 0x138) = local_a8;
  FUN_100066a24();
  return;
}

