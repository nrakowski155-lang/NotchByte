// rea decompile_all
// name: FUN_1000c1704
// address: 0x1000c1704
// body: available
// range: 0x1000c1704-0x1000c18ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c18ec to 0x1000c41dc FUN_1000c41dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000c1704(undefined8 *param_1,Alignment param_2,ulong param_3,undefined *param_4,
                  ulong param_5,undefined *param_6,ulong param_7,double param_8,ulong param_9,
                  double param_10,byte param_11,undefined4 param_12,double param_13,byte param_14)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  Alignment AVar4;
  OS_os_log *pOVar5;
  double dVar6;
  undefined *puVar7;
  double dVar8;
  undefined *puVar9;
  double dVar10;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  uint in_stack_00000040;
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
  
  AVar4.unknown = (undefined *)0xfff0000000000000;
  if ((param_3 & 1) == 0) {
    AVar4.unknown = param_2.unknown;
  }
  puVar7 = AVar4.unknown;
  if ((param_5 & 1) == 0) {
    puVar7 = param_4;
  }
  puVar9 = puVar7;
  if ((param_7 & 1) == 0) {
    puVar9 = param_6;
  }
  bVar2 = false;
  bVar3 = true;
  if ((double)AVar4.unknown <= (double)puVar7) {
    bVar2 = false;
    bVar3 = true;
    if (!NAN((double)puVar7) && !NAN((double)puVar9)) {
      bVar2 = (double)puVar7 == (double)puVar9;
      bVar3 = (double)puVar9 <= (double)puVar7;
    }
  }
  if (!bVar3 || bVar2) {
    dVar6 = -INFINITY;
    if ((param_9 & 1) == 0) {
      dVar6 = param_8;
    }
    dVar8 = dVar6;
    if ((param_11 & 1) == 0) {
      dVar8 = param_10;
    }
    dVar10 = dVar8;
    if ((param_14 & 1) == 0) {
      dVar10 = param_13;
    }
    bVar2 = false;
    bVar3 = true;
    if (dVar6 <= dVar8) {
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar8) && !NAN(dVar10)) {
        bVar2 = dVar8 == dVar10;
        bVar3 = dVar10 <= dVar8;
      }
    }
    if (!bVar3 || bVar2) goto LAB_1000c1844;
  }
  AVar4.unknown = param_2.unknown;
  static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
  pOVar5 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar4.unknown);
  os::_os_log(AVar4.unknown,0x100000000,pOVar5,"Contradictory frame constraints specified.",0x2a,2,
              PTR___swiftEmptyArrayStorage_1007028e8);
LAB_1000c1844:
  uVar1 = in_stack_00000040 >> 0x10 & 1;
  SwiftUI::_FlexFrameLayout::_init(param_2);
  param_1[10] = uStack_a0;
  param_1[9] = local_a8;
  param_1[0xc] = uStack_90;
  param_1[0xb] = local_98;
  param_1[0xe] = uStack_80;
  param_1[0xd] = local_88;
  param_1[0x10] = uStack_70;
  param_1[0xf] = local_78;
  param_1[4] = uStack_d0;
  param_1[3] = local_d8;
  param_1[6] = uStack_c0;
  param_1[5] = local_c8;
  *param_1 = in_stack_00000030;
  param_1[1] = in_stack_00000038;
  *(short *)(param_1 + 2) = (short)in_stack_00000040;
  *(char *)((long)param_1 + 0x12) = (char)uVar1;
  param_1[8] = uStack_b0;
  param_1[7] = local_b8;
  FUN_1000c41dc(in_stack_00000030,in_stack_00000038,in_stack_00000040,uVar1);
  return;
}

