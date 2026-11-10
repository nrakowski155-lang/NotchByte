// rea decompile_all
// name: FUN_1000c069c
// address: 0x1000c069c
// body: available
// range: 0x1000c069c-0x1000c0853 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c0850 to 0x1000c418c FUN_1000c418c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000c069c(undefined8 *param_1,Alignment param_2,ulong param_3,undefined *param_4,
                  ulong param_5,undefined *param_6,ulong param_7,double param_8,ulong param_9,
                  double param_10,byte param_11,undefined4 param_12,double param_13,byte param_14)

{
  bool bVar1;
  bool bVar2;
  Alignment AVar3;
  OS_os_log *pOVar4;
  undefined8 *unaff_x20;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  double dVar13;
  undefined8 uVar14;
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
  puVar8 = AVar3.unknown;
  if ((param_5 & 1) == 0) {
    puVar8 = param_4;
  }
  puVar12 = puVar8;
  if ((param_7 & 1) == 0) {
    puVar12 = param_6;
  }
  bVar1 = false;
  bVar2 = true;
  if ((double)AVar3.unknown <= (double)puVar8) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN((double)puVar8) && !NAN((double)puVar12)) {
      bVar1 = (double)puVar8 == (double)puVar12;
      bVar2 = (double)puVar12 <= (double)puVar8;
    }
  }
  if (!bVar2 || bVar1) {
    dVar5 = -INFINITY;
    if ((param_9 & 1) == 0) {
      dVar5 = param_8;
    }
    dVar9 = dVar5;
    if ((param_11 & 1) == 0) {
      dVar9 = param_10;
    }
    dVar13 = dVar9;
    if ((param_14 & 1) == 0) {
      dVar13 = param_13;
    }
    bVar1 = false;
    bVar2 = true;
    if (dVar5 <= dVar9) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(dVar9) && !NAN(dVar13)) {
        bVar1 = dVar9 == dVar13;
        bVar2 = dVar13 <= dVar9;
      }
    }
    if (!bVar2 || bVar1) goto LAB_1000c07b4;
  }
  AVar3.unknown = param_2.unknown;
  static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
  pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar3.unknown);
  os::_os_log(AVar3.unknown,0x100000000,pOVar4,"Contradictory frame constraints specified.",0x2a,2,
              PTR___swiftEmptyArrayStorage_1007028e8);
LAB_1000c07b4:
  SwiftUI::_FlexFrameLayout::_init(param_2);
  uVar6 = unaff_x20[8];
  uVar10 = unaff_x20[0xb];
  uVar7 = unaff_x20[10];
  param_1[9] = unaff_x20[9];
  param_1[8] = uVar6;
  param_1[0xb] = uVar10;
  param_1[10] = uVar7;
  uVar7 = unaff_x20[0xd];
  uVar6 = unaff_x20[0xc];
  uVar10 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar11 = unaff_x20[2];
  param_1[1] = unaff_x20[1];
  *param_1 = uVar10;
  param_1[3] = uVar14;
  param_1[2] = uVar11;
  uVar14 = unaff_x20[4];
  uVar11 = unaff_x20[7];
  uVar10 = unaff_x20[6];
  param_1[5] = unaff_x20[5];
  param_1[4] = uVar14;
  param_1[7] = uVar11;
  param_1[6] = uVar10;
  param_1[0xd] = uVar7;
  param_1[0xc] = uVar6;
  param_1[0xf] = uStack_d0;
  param_1[0xe] = local_d8;
  param_1[0x11] = uStack_c0;
  param_1[0x10] = local_c8;
  param_1[0x13] = uStack_b0;
  param_1[0x12] = local_b8;
  param_1[0x19] = uStack_80;
  param_1[0x18] = local_88;
  param_1[0x1b] = uStack_70;
  param_1[0x1a] = local_78;
  param_1[0x15] = uStack_a0;
  param_1[0x14] = local_a8;
  param_1[0x17] = uStack_90;
  param_1[0x16] = local_98;
  FUN_1000c418c();
  return;
}

